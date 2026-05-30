cmake_minimum_required(VERSION 3.16)
project(MyVideoEditor)

set(CMAKE_PREFIX_PATH "E:/Qt/6.11.0/msvc2022_64") 

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

# 1. 翻訳用のコンポーネント「LinguistTools」を追加で探す
find_package(Qt6 REQUIRED COMPONENTS Widgets Multimedia MultimediaWidgets LinguistTools)

# 2. 翻訳ソースファイル (.ts) の名前を決める（例：myapp_ja.ts）
# set(TS_FILES zenn.ts)
set(TS_FILES myapp_ja.ts)

add_executable(MyVideoEditor main.cpp createMenuBar.cpp getVideoInfo.cpp volumePopup.cpp videoPlayerWidget.cpp)

# 3. 翻訳ファイルをプロジェクトに登録する命令を追加
# これにより、ビルド時に .ts から .qm (バイナリ) が生成されます
qt_add_translations(MyVideoEditor TS_FILES ${TS_FILES})

target_link_libraries(MyVideoEditor PRIVATE Qt6::Widgets Qt6::Multimedia Qt6::MultimediaWidgets)

# CMakeLists.txt の最後の方に追加
# file(COPY ${CMAKE_CURRENT_BINARY_DIR}/myapp_ja.qm DESTINATION ${CMAKE_CURRENT_BINARY_DIR}/${CMAKE_INSTALL_BINDIR})






# cmake_minimum_required(VERSION 3.16)
# project(MyVideoEditor)

# set(CMAKE_PREFIX_PATH "C:/Qt/6.11.0/msvc2022_64") 

# # C++の標準設定
# set(CMAKE_CXX_STANDARD 17)
# set(CMAKE_CXX_STANDARD_REQUIRED ON)

# # Qtの自動処理設定（これがないとビルドが通りません）
# set(CMAKE_AUTOMOC ON)
# set(CMAKE_AUTOUIC ON)
# set(CMAKE_AUTORCC ON)

# # Qtのパッケージを探す（Widgetsはボタンなどの画面パーツ、Multimediaは動画機能）
# find_package(Qt6 REQUIRED COMPONENTS Widgets Multimedia)

# # 実行ファイルの設定
# add_executable(MyVideoEditor main.cpp)

# # Qtのライブラリをリンクする
# target_link_libraries(MyVideoEditor PRIVATE Qt6::Widgets Qt6::Multimedia)
