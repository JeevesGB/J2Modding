// FUN_00b53234 at 00b53234

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00b53234(byte *param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  uint uVar2;
  byte *pbVar3;
  
  if ((&stack0x00000000 != (undefined1 *)0x39) && (uVar2 = in_EAX - 3, param_2 != 0)) {
    if (uVar2 != 0) {
      do {
        if (*param_1 == 0) break;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 2;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      if (param_2 == 0) {
        param_1[1] = 0;
        FUN_00b55484();
        _DAT_00000000 = 0x16;
        FUN_00b54f24();
        return 0x15;
      }
      do {
        bVar1 = *(byte *)(uVar2 - 1);
        uVar2 = (uint)bVar1;
        pbVar3 = param_1 + 2;
        *param_1 = bVar1;
        if (bVar1 == 0) break;
        param_2 = param_2 + -1;
        param_1 = param_1 + 1;
      } while (param_2 != 0);
      if (param_2 == 0) {
        *pbVar3 = 0;
        FUN_00b55484();
        _DAT_00000000 = 0x22;
        FUN_00b54f24();
        return 0x21;
      }
      return 0xffffffff;
    }
    *param_1 = 0;
  }
  FUN_00b55484();
  FUN_00b54f24();
  return 0x15;
}

