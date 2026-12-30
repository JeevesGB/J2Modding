// FUN_006aa512 at 006aa512

undefined4 __thiscall FUN_006aa512(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((0 < param_1) && (iVar1 = FUN_006aa132((int)this), iVar1 == 0)) {
    iVar1 = (*(code *)PTR__malloc_007651bc)(param_1);
    *(int *)((int)this + 0x1c) = iVar1;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    if (iVar1 != 0) {
      *(int *)((int)this + 0x28) = param_1;
      return 0;
    }
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x28) = 0;
  }
  uVar2 = FUN_006a9f13((int)this,-99);
  return uVar2;
}

