// FUN_008742ae at 008742ae

undefined4 * __thiscall
FUN_008742ae(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,uint *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  undefined1 local_18 [4];
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_008734d6(param_2,1,*(undefined4 *)(param_1 + 0x18),param_5);
    return param_2;
  }
  uVar2 = FUN_00872bb0(&local_c);
  cVar1 = FUN_008712bf(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_00872bca(&local_c);
    cVar1 = FUN_008712bf(uVar2);
    if (cVar1 == '\0') {
      bVar4 = *(uint *)(param_4 + 0xc) < *param_5;
      if (*param_5 < *(uint *)(param_4 + 0xc)) {
        local_8 = param_4;
        local_c = param_3;
        FUN_008713df();
        if (*param_5 <= *(uint *)(local_8 + 0xc)) {
          bVar4 = *(uint *)(param_4 + 0xc) < *param_5;
          goto LAB_00874373;
        }
        cVar1 = *(char *)(*(int *)(local_8 + 8) + 0x15);
        iVar5 = local_8;
      }
      else {
LAB_00874373:
        if (!bVar4) {
LAB_008743ca:
          puVar3 = (undefined4 *)FUN_00873970(local_18,param_5);
          *param_2 = *puVar3;
          param_2[1] = puVar3[1];
          return param_2;
        }
        local_8 = param_4;
        local_c = param_3;
        FUN_00871396();
        uVar2 = FUN_00872bca(local_14);
        cVar1 = FUN_008712bf(uVar2);
        if ((cVar1 == '\0') && (*(uint *)(local_8 + 0xc) <= *param_5)) goto LAB_008743ca;
        cVar1 = *(char *)(*(int *)(param_4 + 8) + 0x15);
        iVar5 = param_4;
        param_4 = local_8;
      }
      if (cVar1 == '\0') goto LAB_008743b9;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 8);
      if (*param_5 <= *(uint *)(iVar5 + 0xc)) goto LAB_008743ca;
    }
    uVar2 = 0;
  }
  else {
    if (*(uint *)(param_4 + 0xc) <= *param_5) goto LAB_008743ca;
LAB_008743b9:
    uVar2 = 1;
    iVar5 = param_4;
  }
  FUN_008734d6(param_2,uVar2,iVar5,param_5);
  return param_2;
}

