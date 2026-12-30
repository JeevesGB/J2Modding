// FUN_006ae420 at 006ae420

undefined4 __thiscall FUN_006ae420(void *this,int param_1)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = *(int *)((int)this + 0x40);
  if (iVar2 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    uVar3 = FUN_006a9f13((int)this,-0x189);
  }
  else {
    *(int *)((int)this + 0x3c) = param_1;
    if (param_1 == 1) {
      iVar4 = iVar2 + 0x20;
    }
    else {
      if (param_1 != 2) {
        *(undefined4 *)(iVar2 + 0xd0) = 0;
        return 0xfffffe77;
      }
      iVar4 = iVar2 + 0x78;
    }
    *(int *)(iVar2 + 0xd0) = iVar4;
    psVar1 = (short *)(*(int *)(*(int *)((int)this + 0x40) + 0xd0) + 0x54);
    *psVar1 = *psVar1 + 1;
    uVar3 = 0;
  }
  return uVar3;
}

