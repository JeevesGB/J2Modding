// FUN_00409b96 at 00409b96

void __thiscall FUN_00409b96(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(*(int *)this + 0x2c) = 0x23;
  iVar1 = *(int *)this;
  iVar2 = *(int *)(param_1 + 0x58);
  *(undefined4 *)(iVar1 + 0xbc) = *(undefined4 *)(iVar2 + 0x3fc);
  *(undefined4 *)(iVar1 + 0xc0) = *(undefined4 *)(iVar2 + 0x400);
  *(undefined4 *)(iVar1 + 0xc4) = *(undefined4 *)(iVar2 + 0x404);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar2 + 0x3cc);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar2 + 0x3d0);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar2 + 0x3d8);
  *(undefined4 *)(iVar1 + 0x68) = *(undefined4 *)(iVar2 + 0x414);
  *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(iVar2 + 0x40c);
  *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(iVar2 + 0x410);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar2 + 0x408);
  return;
}

