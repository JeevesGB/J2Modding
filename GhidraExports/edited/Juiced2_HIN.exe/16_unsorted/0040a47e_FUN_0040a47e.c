// FUN_0040a47e at 0040a47e

undefined4 __thiscall FUN_0040a47e(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0xc) = 1;
    FUN_0040a185(0x2c,0);
    *(undefined4 *)((int)this + 0xc) = 3;
  }
  else if (iVar1 == 1) {
    *(undefined4 *)((int)this + 0xc) = 2;
  }
  else if (iVar1 == 2) {
    *(undefined4 *)((int)this + 0xc) = 3;
    FUN_0040a185(0x2e,0);
  }
  else if (iVar1 == 3) {
    FUN_00516b31(-1);
    FUN_0051aab7();
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"loadstart");
  }
  return 1;
}

