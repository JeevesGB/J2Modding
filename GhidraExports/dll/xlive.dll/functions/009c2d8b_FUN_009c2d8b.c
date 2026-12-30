// FUN_009c2d8b at 009c2d8b

void __fastcall FUN_009c2d8b(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[1] != 0) {
    do {
      puVar1 = *(undefined4 **)(*param_1 + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[1]);
  }
  RemoveAll();
  return;
}

