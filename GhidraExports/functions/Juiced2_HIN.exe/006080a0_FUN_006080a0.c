// FUN_006080a0 at 006080a0

void __thiscall
FUN_006080a0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  undefined4 unaff_retaddr;
  
  fVar1 = (float10)(**(code **)(**(int **)((int)this + 0x34) + 0x2c))();
  (**(code **)(**(int **)((int)this + 0x34) + 0x28))
            ((float)((float10)*(float *)((int)this + 0x38) * (float10)*(float *)((int)this + 0x30) *
                    fVar1));
  (**(code **)(**(int **)((int)this + 0x34) + 0x30))(unaff_retaddr,param_1,param_2,param_3,param_4);
  (**(code **)(**(int **)((int)this + 0x34) + 0x28))(param_1);
  return;
}

