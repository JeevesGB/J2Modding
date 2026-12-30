// FUN_009af109 at 009af109

void __thiscall FUN_009af109(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(*param_1 + 4);
  if (param_2 == -1) {
    param_2 = FUN_009aef5c();
  }
  puVar3 = *(undefined4 **)(*(int *)(iVar2 + 4) + param_2 * 4);
  param_1[3] = (int)puVar3;
  DVar4 = GetTickCount();
  param_3 = param_3 + DVar4;
  param_1[9] = param_3;
  for (puVar5 = (undefined4 *)*puVar3; (puVar5 != puVar3 && (puVar5 != (undefined4 *)0x0));
      puVar5 = (undefined4 *)*puVar5) {
    if (puVar5[8] != param_3 && -1 < puVar5[8] - param_3) {
      piVar1 = param_1 + 1;
      *piVar1 = (int)puVar5;
      param_1[2] = puVar5[1];
      *(int **)puVar5[1] = piVar1;
      puVar5[1] = piVar1;
      return;
    }
  }
  piVar1 = param_1 + 1;
  *piVar1 = (int)puVar3;
  param_1[2] = puVar3[1];
  *(int **)puVar3[1] = piVar1;
  puVar3[1] = piVar1;
  return;
}

