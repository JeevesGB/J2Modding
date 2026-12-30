// FUN_0053dbf0 at 0053dbf0

undefined4 __thiscall FUN_0053dbf0(void *this,char *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = (*(int *)((int)this + 0xa4) - *(int *)((int)this + 0xa0) >> 3) + -1;
  uVar2 = FUN_0053d800(param_1);
  if (-1 < iVar4) {
    do {
      iVar3 = (iVar4 + iVar5) / 2;
      uVar1 = *(uint *)(*(int *)((int)this + 0xa0) + iVar3 * 8);
      if (uVar2 < uVar1) {
        iVar4 = iVar3 + -1;
      }
      else {
        if (uVar2 <= uVar1) {
          return *(undefined4 *)(*(int *)((int)this + 0xa0) + 4 + iVar3 * 8);
        }
        iVar5 = iVar3 + 1;
      }
    } while (iVar5 <= iVar4);
  }
  return 0xffffffff;
}

