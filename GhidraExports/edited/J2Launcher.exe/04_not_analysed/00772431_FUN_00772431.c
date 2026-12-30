// FUN_00772431 at 00772431

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00772431(int *param_1,int param_2,uint *param_3,undefined4 *param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  
  if ((int)param_5 < 1) {
    FUN_0076630c(s___crypto_evp_evp_enc_c_00c85308,0x11a,s_inl_>_0_00c8533c);
  }
  iVar1 = param_1[3];
  if ((iVar1 == 0) && ((param_1[0x1a] & param_5) == 0)) {
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4,param_5);
    if (iVar1 == 0) {
      uVar2 = 0;
LAB_007724e0:
      *param_3 = 0;
      return uVar2;
    }
    *param_3 = param_5;
  }
  else {
    uVar4 = *(uint *)(*param_1 + 4);
    if (0x20 < (int)uVar4) {
      FUN_0076630c(s___crypto_evp_evp_enc_c_00c85308,0x12a,s_bl_<__(int)sizeof(ctx_>buf__00c85320);
    }
    if (iVar1 == 0) {
      *param_3 = 0;
    }
    else {
      if ((int)(iVar1 + param_5) < (int)uVar4) {
        puVar7 = (undefined4 *)(iVar1 + 0x30 + (int)param_1);
        for (uVar4 = param_5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = *param_4;
          param_4 = param_4 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar4 = param_5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)param_4;
          param_4 = (undefined4 *)((int)param_4 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        param_1[3] = param_1[3] + param_5;
        uVar2 = 1;
        goto LAB_007724e0;
      }
      uVar5 = uVar4 - iVar1;
      puVar7 = param_4;
      puVar9 = (undefined4 *)(iVar1 + 0x30 + (int)param_1);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar4);
      if (iVar1 == 0) {
        return 0;
      }
      param_5 = param_5 - uVar5;
      param_4 = (undefined4 *)((int)param_4 + uVar5);
      param_2 = param_2 + uVar4;
      *param_3 = uVar4;
    }
    uVar4 = uVar4 - 1 & param_5;
    iVar1 = param_5 - uVar4;
    if (0 < iVar1) {
      iVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4,iVar1);
      if (iVar3 == 0) {
        return 0;
      }
      *param_3 = *param_3 + iVar1;
    }
    if (uVar4 != 0) {
      piVar8 = (int *)(iVar1 + (int)param_4);
      piVar10 = param_1 + 0xc;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar10 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar10 = piVar10 + 1;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)piVar10 = (char)*piVar8;
        piVar8 = (int *)((int)piVar8 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
    }
    param_1[3] = uVar4;
  }
  return 1;
}

