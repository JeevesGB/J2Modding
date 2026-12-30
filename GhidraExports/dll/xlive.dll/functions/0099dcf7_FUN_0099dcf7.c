// FUN_0099dcf7 at 0099dcf7

void __thiscall FUN_0099dcf7(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10;
  int *local_c;
  char local_5;
  
  if (((param_3 != 0) && (*param_1 != 0)) && (*(int *)(*param_1 + 4) != 0)) {
    local_5 = '\0';
    local_c = param_1;
    iVar2 = FUN_0099db5e();
    FUN_0099da4d(&param_2,&local_10);
    if ((0 < local_10) &&
       (*(int *)(iVar2 + -8 + local_10 * 8) + *(int *)(iVar2 + -4 + local_10 * 8) == param_2)) {
      piVar1 = (int *)(iVar2 + -4 + local_10 * 8);
      *piVar1 = *piVar1 + param_3;
      local_5 = '\x01';
    }
    piVar1 = (int *)(iVar2 + local_10 * 8);
    if (param_2 + param_3 == *piVar1) {
      if (local_5 == '\0') {
        *piVar1 = param_2;
        piVar1[1] = piVar1[1] + param_3;
        local_5 = '\x01';
      }
      else {
        piVar1[-1] = piVar1[-1] + piVar1[1];
        iVar2 = *(int *)(*local_c + 4);
        uVar3 = FUN_0099d61b(local_10);
        *(undefined4 *)(iVar2 + 0x14) = uVar3;
      }
    }
    if (local_5 == '\0') {
      iVar2 = *(int *)(*local_c + 4);
      uVar3 = FUN_0099dae9(&param_2,&param_3);
      *(undefined4 *)(iVar2 + 0x14) = uVar3;
    }
  }
  return;
}

