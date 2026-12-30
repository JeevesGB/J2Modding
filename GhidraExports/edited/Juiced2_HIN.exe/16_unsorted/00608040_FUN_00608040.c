// FUN_00608040 at 00608040

undefined4 __fastcall FUN_00608040(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_EDI;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x34) + 0x2c))();
  (**(code **)(**(int **)(param_1 + 0x34) + 0x28))
            ((float)((float10)*(float *)(param_1 + 0x38) * (float10)*(float *)(param_1 + 0x30) *
                    fVar2));
  uVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x18))(unaff_retaddr);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x28))(unaff_EDI);
  return uVar1;
}

