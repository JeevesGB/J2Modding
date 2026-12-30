// FUN_0099dde8 at 0099dde8

int __thiscall FUN_0099dde8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  if ((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + 4), iVar1 != 0)) {
    uVar3 = *(uint *)(iVar1 + 0xc);
    if (*(char *)((int)param_1 + 5) != '\0') {
      uVar3 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    }
    if (param_2 < (int)uVar3) {
      iVar2 = param_2 * 0x12 + 0x18 + iVar1;
    }
  }
  return iVar2;
}

