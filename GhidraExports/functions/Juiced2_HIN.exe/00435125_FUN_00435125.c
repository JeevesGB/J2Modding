// FUN_00435125 at 00435125

undefined4 __thiscall FUN_00435125(void *this,int param_1)

{
  undefined4 uVar1;
  
  FUN_004f8b68(*(void **)(DAT_007a08e8 + 0x3a0),param_1);
  uVar1 = FUN_0056a1a0("SPLITTIMENUMBER",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  return 1;
}

