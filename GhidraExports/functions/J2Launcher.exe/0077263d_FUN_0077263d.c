// FUN_0077263d at 0077263d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077263d(int *param_1,int *param_2,int *param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_5 == 0) {
    *param_3 = 0;
    uVar3 = 1;
  }
  else if ((*(byte *)((int)param_1 + 0x5d) & 1) == 0) {
    uVar1 = *(uint *)(*param_1 + 4);
    if (0x20 < uVar1) {
      FUN_0076630c(s___crypto_evp_evp_enc_c_00c85308,0x18a,s_b_<__sizeof_ctx_>final_00c8535c);
    }
    if (param_1[0x19] == 0) {
      bVar2 = false;
    }
    else {
      piVar6 = param_1 + 0x1b;
      piVar7 = param_2;
      for (uVar5 = uVar1 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      param_2 = (int *)((int)param_2 + uVar1);
      for (uVar5 = uVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)piVar7 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar7 = (int *)((int)piVar7 + 1);
      }
      bVar2 = true;
    }
    iVar4 = FUN_00772431(param_1,param_2,param_3,param_4,param_5);
    uVar3 = 0;
    if (iVar4 != 0) {
      if ((uVar1 < 2) || (param_1[3] != 0)) {
        param_1[0x19] = 0;
      }
      else {
        *param_3 = *param_3 - uVar1;
        param_1[0x19] = 1;
        piVar6 = (int *)(*param_3 + (int)param_2);
        piVar7 = param_1 + 0x1b;
        for (uVar5 = uVar1 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        for (uVar5 = uVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)piVar7 = (char)*piVar6;
          piVar6 = (int *)((int)piVar6 + 1);
          piVar7 = (int *)((int)piVar7 + 1);
        }
      }
      if (bVar2) {
        *param_3 = *param_3 + uVar1;
      }
      uVar3 = 1;
    }
  }
  else {
    uVar3 = FUN_00772431(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar3;
}

