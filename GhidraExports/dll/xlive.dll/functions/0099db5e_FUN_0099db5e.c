// FUN_0099db5e at 0099db5e

int __fastcall FUN_0099db5e(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(*param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (*(char *)((int)param_1 + 5) != '\0') {
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  }
  iVar3 = FUN_0099d31e(uVar2);
  return iVar3 + 0x18 + iVar1;
}

