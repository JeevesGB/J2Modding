// FUN_0048d518 at 0048d518

int __thiscall FUN_0048d518(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = *(int **)this;
  local_8 = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  if (piVar3 != *(int **)((int)this + 4)) {
    do {
      iVar1 = *piVar3;
      if ((((param_2 == 0) || (*(int *)(iVar1 + 400) == 0)) ||
          (*(int *)(*(int *)(iVar1 + 0x18) + 0xc) != 0)) ||
         (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) != 0)) {
        *(int *)(iVar1 + 0x18c) = *(int *)(iVar1 + 0x17c);
        *(int *)(iVar1 + 0x17c) = param_1;
        param_1 = param_1 + 1;
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x18) + 0x10);
      if (*(int *)(iVar2 + 4) == 1) {
        local_8 = iVar1;
      }
      if ((*(byte *)(*(int *)(*(int *)(iVar2 + 8) * 0x78 + 0xc + DAT_007992b8) + 0x24) & 0x80) != 0)
      {
        if (*(int *)((int)this + 0x30) == 0) {
          *(int *)((int)this + 0x30) = iVar1;
        }
        *(int *)((int)this + 0x34) = iVar1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)((int)this + 4));
  }
  return local_8;
}

