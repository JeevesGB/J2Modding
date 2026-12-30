// FUN_0087c802 at 0087c802

void __thiscall FUN_0087c802(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)*param_2;
  uVar2 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
  *puVar1 = uVar2;
  *param_2 = (int)(puVar1 + 1);
  *param_3 = *param_3 + -4;
  return;
}

