// FUN_0094fc7e at 0094fc7e

undefined4 __thiscall FUN_0094fc7e(int param_1,ushort param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (param_2 < 8) {
LAB_0094fc9b:
    uVar2 = 1;
    puVar1 = &param_2;
LAB_0094fca1:
    uVar2 = FUN_0094dedc(puVar1,uVar2);
  }
  else {
    if (9 < param_2) {
      if (param_2 == 0xd) {
        if ((*(byte *)(param_1 + 0x28) & 2) != 0) {
          uVar2 = 2;
          puVar1 = (undefined2 *)&DAT_0045b8a8;
          goto LAB_0094fca1;
        }
      }
      else if (param_2 != 0x1b) goto LAB_0094fc9b;
    }
    uVar2 = 0;
  }
  return uVar2;
}

