// FUN_0084b9b2 at 0084b9b2

/* WARNING: Removing unreachable block (ram,0x0084ba18) */

void __fastcall FUN_0084b9b2(int param_1)

{
  ulonglong *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ulonglong uVar6;
  
  iVar2 = **(int **)(param_1 + 8);
  do {
    iVar3 = *(int *)(param_1 + 8);
    if (param_1 == -4) {
      _invalid_parameter_noinfo();
    }
    if (iVar2 == iVar3) {
      return;
    }
    if (param_1 == -4) {
      _invalid_parameter_noinfo();
    }
    if (iVar2 == *(int *)(param_1 + 8)) {
      _invalid_parameter_noinfo();
    }
    iVar3 = *(int *)(iVar2 + 0x2c);
    FUN_0085b82e();
    uVar6 = FUN_0055efc2();
    puVar1 = (ulonglong *)(iVar3 + 0x40);
    uVar4 = *(uint *)puVar1;
    if (uVar6 < *puVar1) {
      if ((uVar4 == (uint)uVar6) &&
         (*(int *)(iVar3 + 0x44) - (int)(uVar6 >> 0x20) == (uint)(uVar4 < (uint)uVar6)))
      goto LAB_0084ba28;
    }
    else {
LAB_0084ba28:
      if (iVar2 == *(int *)(param_1 + 8)) {
        _invalid_parameter_noinfo();
      }
      if (*(int *)(*(int *)(iVar2 + 0x2c) + 0x1c) != 0) {
        if (iVar2 == *(int *)(param_1 + 8)) {
          _invalid_parameter_noinfo();
        }
        iVar3 = *(int *)(iVar2 + 0x2c);
        piVar5 = *(int **)(iVar3 + 0x1c);
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))(iVar3 + 0x20);
        }
      }
    }
    FUN_0084a774();
  } while( true );
}

