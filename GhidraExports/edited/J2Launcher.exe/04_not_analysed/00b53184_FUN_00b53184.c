// FUN_00b53184 at 00b53184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00b53184(byte *param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((&stack0x00000000 != (undefined1 *)0x39) && (pbVar2 = (byte *)(in_EAX + -3), param_2 != 0)) {
    if (pbVar2 != (byte *)0x0) {
      do {
        bVar1 = *pbVar2;
        pbVar3 = param_1 + 2;
        *param_1 = bVar1;
        if (bVar1 == 0) break;
        pbVar2 = (byte *)(bVar1 - 1);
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

