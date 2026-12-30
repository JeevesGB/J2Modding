// FUN_00607fe0 at 00607fe0

undefined4 __thiscall FUN_00607fe0(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  float fVar3;
  
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 0x34) + 0x2c))();
  fVar3 = (float)((float10)*(float *)((int)this + 0x38) * (float10)*(float *)((int)this + 0x30) *
                 fVar2);
  (**(code **)(**(int **)((int)this + 0x34) + 0x28))(fVar3);
  uVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x1c))(unaff_retaddr,param_1);
  (**(code **)(**(int **)((int)this + 0x34) + 0x28))(fVar3);
  return uVar1;
}

