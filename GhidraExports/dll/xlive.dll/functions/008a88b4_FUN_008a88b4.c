// FUN_008a88b4 at 008a88b4

void __fastcall FUN_008a88b4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044b448;
  if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[8])(1);
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    FUN_009cdc05();
    param_1[9] = 0;
  }
  if (param_1[10] != 0) {
    FUN_009cd52c();
    param_1[10] = 0;
  }
  FUN_0087cfb6();
  return;
}

