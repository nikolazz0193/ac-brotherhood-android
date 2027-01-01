#!/bin/bash
set -e
V="$1"; [ -n "$V" ] || { echo "Uso: bash tools/build_acb.sh 0.1.23"; exit 1; }
G=android/app/build.gradle.kts
perl -pi -e 's/(versionCode\s*=\s*)(\d+)/$1.($2+1)/e' $G
sed -i "s/versionName = \"[^\"]*\"/versionName = \"$V\"/" $G
grep -nE "versionCode|versionName" $G
grep -q "\"$V\"" $G

docker run --rm -u "$(id -u):$(id -g)" -v "$PWD:/w" -w /w \
  -e GRADLE_USER_HOME=/w/work/gradle -e ANDROID_USER_HOME=/w/work/android-user \
  -e HOME=/w/work/home -e ANDROID_SDK=/sdk -e JOBS=1 ac2-build:latest sh -c "set -e
  sh /w/tools/build_android_so.sh /w/gen
  cd android && sh ./gradlew --no-daemon -Dorg.gradle.jvmargs=-Xmx512m -Dorg.gradle.workers.max=1 -Dkotlin.compiler.execution.strategy=in-process -q assembleDebug
  cp app/build/outputs/apk/debug/app-debug.apk /w/out/AssassinsCreedBrotherhood-v$V.apk"

git add tools/build_acb.sh $G android/app/src/main/java/ch/plum/ac2recomp/MainActivity.java
git commit -m "acb v$V"
git push
pkill -f "http.server 8080" || true
nohup python3 -m http.server 8080 -d out >/tmp/http8080.log 2>&1 &
ls -lh out/
