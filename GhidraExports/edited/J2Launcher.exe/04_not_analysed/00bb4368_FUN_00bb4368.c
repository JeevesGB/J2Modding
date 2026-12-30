// FUN_00bb4368 at 00bb4368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00bb4368(uint param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((-1 < in_EAX + -4) && (param_1 < uRam000105e3)) {
    iVar3 = CONCAT22((short)(param_1 >> 0x10),
                     (ushort)param_1 + (((short)in_EAX - 5U & 3) - ((ushort)param_1 & 3)));
    iVar5 = in_EAX + -7 >> 5;
    iVar2 = *(int *)(iVar5 * 8 + 0x105ef);
    iVar4 = (in_EAX - 6U & 0x1f) * 0x40;
    if (((*(byte *)(iVar2 + 7 + iVar4) & 1) != 0) && (*(int *)(iVar2 + -2 + iVar4) != -1)) {
      if (_DAT_0000ec26 == 1) {
        if (iVar3 == 0) {
          (*_DAT_00004e25)();
        }
        else {
          if (iVar3 == 1) {
            (*_DAT_00004e54)();
            *(undefined4 *)(iVar4 + *(int *)(iVar5 * 8 + 0x105ef) + -1) = 0xffffffff;
            return 0xfffffffc;
          }
          if (iVar3 == 2) {
            (*_DAT_00004e83)();
            *(undefined4 *)(iVar4 + *(int *)(iVar5 * 8 + 0x105ef) + -1) = 0xffffffff;
            return 0xfffffffc;
          }
        }
      }
      *(undefined4 *)(iVar4 + *(int *)(iVar5 * 8 + 0x105ef) + -1) = 0xffffffff;
      return 0xfffffffc;
    }
  }
  puVar1 = (undefined4 *)FUN_00bac5b8();
  *puVar1 = 9;
  iVar2 = FUN_00bac5e8();
  *(undefined4 *)(iVar2 + -3) = 0;
  return 0xfffffffe;
}

