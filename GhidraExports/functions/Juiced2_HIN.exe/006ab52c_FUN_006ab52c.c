// FUN_006ab52c at 006ab52c

undefined4 __thiscall FUN_006ab52c(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_2 - *(int *)((int)this + 0x80);
  FUN_006aa782(*(void **)((int)this + 0x6c),0x200);
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 0x84) = 4;
  }
  else {
    iVar1 = *(int *)((int)this + 0x2c);
    if (iVar1 != 0) {
      if (iVar3 <= iVar1) {
        iVar1 = iVar3;
      }
      iVar3 = FUN_006af7ac((void *)((int)this + 0x88),(char *)(*(int *)((int)this + 0x80) + param_1)
                           ,iVar1);
      if ((iVar3 == -1) && (iVar1 = FUN_006af7e6((int)this + 0x88), iVar1 != 0)) {
        *(undefined4 *)((int)this + 0x80) = 0;
        FUN_006ab21c((int)this);
        uVar2 = FUN_006a9f13((int)this,-0x31d);
        return uVar2;
      }
      *(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + iVar3;
      return 0;
    }
  }
  return 0;
}

