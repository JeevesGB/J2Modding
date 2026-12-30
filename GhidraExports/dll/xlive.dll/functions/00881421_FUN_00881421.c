// FUN_00881421 at 00881421

undefined4 __thiscall FUN_00881421(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int **ppiVar6;
  int *local_c;
  int *local_8;
  
  param_1[0x12] = param_3;
  param_1[0x10] = 0x3b;
  param_1[0x13] = param_4;
  local_c = param_1;
  local_8 = param_1;
  if (*(int *)(DAT_00a7900c + 0x6f8) == 0) {
    ppiVar6 = &local_8;
    uVar5 = 0;
    puVar4 = PTR_u_PassportVerification_xur_00a69460;
    uVar1 = FUN_008c49ac(param_2);
    iVar2 = FUN_0093c158(uVar1,puVar4,uVar5,ppiVar6);
    if ((-1 < iVar2) && (iVar2 = FUN_0093e5b3(local_8,&local_c), -1 < iVar2)) {
      piVar3 = param_1 + 1;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      }
      FUN_0088bcf7(param_1 + 1);
      FUN_0093c4c9(param_2,0,local_8,*(undefined1 *)(DAT_00a7900c + 0x6b8));
      FUN_0087ff4a(0x8fffffff,0);
      param_1[0xc] = (int)FUN_00880ce7;
      return 0x3e5;
    }
  }
  else {
    iVar2 = FUN_00880ce7();
    if (iVar2 != 0) {
      return 0x3e5;
    }
  }
  (**(code **)(*param_1 + 0x1c))(0x3b);
  return 0x65b;
}

