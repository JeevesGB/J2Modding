// FUN_0095d5f6 at 0095d5f6

undefined4 __thiscall FUN_0095d5f6(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float local_10;
  undefined4 local_c;
  int local_8;
  
  iVar4 = param_2;
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 9) {
    puVar1 = param_1 + 1;
    *puVar1 = 0;
    FUN_0093e61e(*param_1,&local_8);
    if (local_8 != 0) {
      FUN_009424db(local_8,iVar4);
      param_2 = 0;
      *(undefined4 *)(iVar4 + 8) = 1;
      FUN_0093aea2(*param_1,&param_2);
      if (param_2 != 0) {
        FUN_00939082(param_2,L"ProgressBody",puVar1);
        FUN_00957591(*puVar1);
        FUN_00953124(*param_1,&local_10,&local_c);
        FUN_00938eb1(*param_1,local_10 + 1.0,local_c);
        FUN_00938eb1(*param_1,local_10,local_c);
        FUN_0095752e();
      }
    }
  }
  else if (iVar2 == 0xb) {
    *(undefined4 *)(param_2 + 8) = 1;
    **(undefined4 **)(param_2 + 0x10) = 0;
  }
  else if (iVar2 == 0x13) {
    FUN_0095d5bb(param_1[4]);
  }
  else if (iVar2 == 0x28) {
    if ((**(byte **)(param_2 + 0x10) & 0x10) != 0) {
      param_1[1] = 0;
    }
  }
  else if (iVar2 == 0x7d6) {
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_0095752e();
  }
  else if (((iVar2 == 0x7df) && (piVar3 = *(int **)(param_2 + 0x10), *piVar3 == 0)) &&
          (piVar3[1] == 1)) {
    piVar3[3] = (int)(param_1 + 5);
    *(undefined4 *)(param_2 + 8) = 1;
  }
  return 0;
}

