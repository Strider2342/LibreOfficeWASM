FROM ubuntu

WORKDIR /development

RUN apt update

RUN apt install -y vim

RUN apt-get install -y \ 
  git \ 
  build-essential \ 
  zip \ 
  ccache \ 
  junit4 \ 
  libkrb5-dev \ 
  nasm \ 
  graphviz \ 
  python3 \ 
  python3-dev \ 
  python3-setuptools \ 
  qtbase5-dev \ 
  libkf5coreaddons-dev \ 
  libkf5i18n-dev \ 
  libkf5config-dev \ 
  libkf5windowsystem-dev \ 
  libkf5kio-dev \ 
  libqt5x11extras5-dev \ 
  autoconf \ 
  libcups2-dev \ 
  libfontconfig1-dev \ 
  gperf \ 
  openjdk-17-jdk \ 
  doxygen \ 
  libxslt1-dev \ 
  xsltproc \ 
  libxml2-utils \ 
  libxrandr-dev \ 
  libx11-dev \ 
  bison \ 
  flex \ 
  libgtk-3-dev \ 
  libgstreamer-plugins-base1.0-dev \ 
  libgstreamer1.0-dev \ 
  ant \ 
  ant-optional \ 
  libnss3-dev \ 
  libavahi-client-dev \ 
  libxt-dev \ 
  meson

RUN git clone https://github.com/emscripten-core/emsdk.git

WORKDIR /development/emsdk

RUN ./emsdk install latest && \
    ./emsdk activate latest

ENV CC=emcc \
    CXX=em++ \
    AR=emar \
    RANLIB=emranlib \
    CFLAGS="-O2" \
    CXXFLAGS="-O2" \
    EMCC_CFLAGS="-s WASM=1 -s MODULARIZE=1 -s EXPORT_NAME=LibreOffice -s ALLOW_MEMORY_GROWTH=1 -s FORCE_FILESYSTEM=1 -s EXIT_RUNTIME=0"

