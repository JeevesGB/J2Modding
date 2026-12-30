// FUN_005f80c0 at 005f80c0

int * __thiscall FUN_005f80c0(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_005f8140(this,(param_1[1] - *param_1) / 0x14);
  if (*(int *)((int)this + 8) != 0) {
    uVar3 = 0;
    if (*(int *)((int)this + 8) != 0) {
      do {
        puVar2 = (undefined4 *)(*(int *)this + iVar4);
        if (puVar2 != (undefined4 *)0x0) {
          iVar1 = *param_1;
          *puVar2 = *(undefined4 *)(iVar1 + iVar4);
          FUN_005f80c0(puVar2 + 1,(int *)(iVar1 + iVar4 + 4));
        }
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0x14;
      } while (uVar3 < *(uint *)((int)this + 8));
    }
    *(int *)((int)this + 4) = *(int *)this + *(int *)((int)this + 8) * 0x14;
  }
  return this;
}

