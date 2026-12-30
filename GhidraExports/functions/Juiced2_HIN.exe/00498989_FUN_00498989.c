// FUN_00498989 at 00498989

int __thiscall FUN_00498989(void *this,uint param_1)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (this < (void *)(*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2)) {
    piVar1 = *(int **)(*(int *)(in_EAX + 8) + (int)this * 4);
    iVar3 = *piVar1;
    uVar2 = (piVar1[1] - iVar3) / 0x1c;
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        if ((*(byte *)(iVar3 + 5) <= param_1) && (param_1 <= *(byte *)(iVar3 + 6))) {
          return iVar3;
        }
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (uVar4 < uVar2);
    }
  }
  return 0;
}

