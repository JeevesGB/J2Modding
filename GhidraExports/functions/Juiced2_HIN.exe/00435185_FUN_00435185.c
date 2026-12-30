// FUN_00435185 at 00435185

undefined4 __thiscall FUN_00435185(void *this,int param_1)

{
  undefined4 uVar1;
  
  FUN_004f8b68(*(void **)(DAT_007a08e8 + 0x3a0),param_1);
  uVar1 = FUN_0056a1a0("DNA_Sphere_01",0);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = FUN_0056a1a0("DNA_Sphere_02",0);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  uVar1 = FUN_0056a1a0("Text_Box",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  *(int *)((int)this + 0x18) = param_1;
  return 1;
}

