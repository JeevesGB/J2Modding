// FUN_006a8914 at 006a8914

undefined4 __thiscall FUN_006a8914(void *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_006a9ef1(param_1);
  if (iVar1 == 0) {
    FUN_006a9f13((int)this,-300);
    uVar2 = 0xfffffed4;
  }
  else {
    pvVar3 = _malloc(0x70);
    if (pvVar3 == (void *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_006abe7e(pvVar3,param_1);
    }
    if (puVar4 == (undefined4 *)0x0) {
      *(undefined4 *)(DAT_00796ba0 + 0x10) = 0;
      uVar2 = 0xffffff9d;
    }
    else {
      pvVar3 = _malloc(0xc);
      if (pvVar3 == (void *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_006ac6d5(pvVar3,puVar4);
      }
      FUN_006a9fc6((void *)((int)this + 0x108),iVar1);
      *(undefined4 **)((int)this + 0x118) = puVar4;
      uVar2 = 0;
    }
  }
  return uVar2;
}

