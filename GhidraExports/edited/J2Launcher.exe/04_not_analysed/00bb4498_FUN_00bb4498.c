// FUN_00bb4498 at 00bb4498

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb4498(uint param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == 0xfffffffe) {
    puVar2 = (undefined4 *)FUN_00bac5e8();
    *puVar2 = 0;
    puVar2 = (undefined4 *)FUN_00bac5b8();
    *puVar2 = 9;
    return -2;
  }
  if ((-1 < (int)param_1) && (param_1 < _DAT_0001049f)) {
    iVar3 = ((in_EAX - 4U & 0x1f) - 2) * 0x40;
    iVar1 = *(int *)(((int)(in_EAX - 4U) >> 5) * 8 + 0x10475);
    if ((*(byte *)(iVar1 + iVar3 + 7) & 1) != 0) {
      return *(int *)(iVar1 + iVar3 + -2) + -1;
    }
  }
  puVar2 = (undefined4 *)FUN_00bac5e8();
  *puVar2 = 0;
  FUN_00bac5b8();
  _DAT_00000000 = 9;
  FUN_00bac058();
  return -2;
}

