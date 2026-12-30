// FUN_0057ddc0 at 0057ddc0

undefined4 * FUN_0057ddc0(undefined4 *param_1,undefined4 *param_2)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 + 1 != (undefined4 *)0x0) {
    param_1[0x12] = 0;
    param_1[0x10] = 0;
    *(undefined2 *)(param_1 + 0x13) = 0;
  }
  param_1[0x1a] = 1;
  param_1[0x1b] = 0;
  DVar1 = GetTickCount();
  param_1[0x1d] = 0;
  param_1[0x1c] = DVar1;
  param_1[0x1e] = 0x3a83126f;
  *param_1 = *param_2;
  puVar4 = param_1 + 1;
  puVar3 = param_2;
  for (iVar2 = 0x14; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  return param_1;
}

