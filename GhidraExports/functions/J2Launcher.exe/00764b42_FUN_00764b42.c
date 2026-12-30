// FUN_00764b42 at 00764b42

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00764b42(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_8;
  
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    uVar7 = 0xfe;
    uVar6 = 0x6f;
LAB_00764c19:
    FUN_00762a94(6,0x6e,uVar6,s___crypto_evp_digest_c_00c7f13c,uVar7);
    uVar6 = 0;
  }
  else {
    if (param_2[1] != 0) {
      iVar1 = FUN_0076e80c(param_2[1]);
      if (iVar1 == 0) {
        uVar7 = 0x105;
        uVar6 = 0x26;
        goto LAB_00764c19;
      }
    }
    if (*param_1 == *param_2) {
      local_8 = param_1[3];
      param_1[2] = param_1[2] | 4;
    }
    else {
      local_8 = 0;
    }
    FUN_00764ae1(param_1);
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    if (*(int *)(*param_1 + 0x44) != 0) {
      if (local_8 == 0) {
        iVar1 = FUN_007635ad(*(int *)(*param_1 + 0x44),s___crypto_evp_digest_c_00c7f13c,0x116);
        param_1[3] = iVar1;
      }
      else {
        param_1[3] = local_8;
      }
      uVar3 = *(uint *)(*param_1 + 0x44);
      puVar4 = (undefined4 *)param_2[3];
      puVar5 = (undefined4 *)param_1[3];
      for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    if (*(code **)(*param_1 + 0x1c) == (code *)0x0) {
      uVar6 = 1;
    }
    else {
      uVar6 = (**(code **)(*param_1 + 0x1c))(param_1,param_2);
    }
  }
  return uVar6;
}

