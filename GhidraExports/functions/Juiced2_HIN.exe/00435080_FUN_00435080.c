// FUN_00435080 at 00435080

undefined4 __thiscall FUN_00435080(void *this,int param_1)

{
  undefined4 uVar1;
  
  FUN_004f8b68(*(void **)(DAT_007a08e8 + 0x3a0),param_1);
  uVar1 = FUN_0056a1a0("LeagueName_Text",0);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = FUN_0056a1a0("Sponsor_Image",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  *(int *)((int)this + 0x14) = param_1;
  return 1;
}

