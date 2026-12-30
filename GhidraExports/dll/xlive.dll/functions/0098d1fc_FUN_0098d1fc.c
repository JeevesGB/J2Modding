// FUN_0098d1fc at 0098d1fc

void __fastcall FUN_0098d1fc(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar1 = (uint *)*param_1;
  uVar2 = -(uint)(puVar1 != param_1) & (uint)puVar1;
  if (puVar1 == param_1) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)param_1[1];
  }
  param_1[1] = (uint)param_1;
  *param_1 = (uint)param_1;
  if (uVar2 != 0) {
    *(undefined4 *)(uVar2 + 4) = 0;
    *puVar3 = 0;
  }
  return;
}

