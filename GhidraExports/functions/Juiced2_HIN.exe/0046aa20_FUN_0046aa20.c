// FUN_0046aa20 at 0046aa20

bool FUN_0046aa20(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  
  piVar2 = param_1;
  if ((*param_1 == *param_2) && (iVar4 = FUN_0045ef57(), iVar4 != 0)) {
    param_1 = (int *)0x0;
    iVar4 = (int)param_2 - (int)piVar2;
    puVar5 = (uint *)(piVar2 + 0x13);
    do {
      uVar9 = *(uint *)(iVar4 + (int)puVar5);
      uVar1 = *puVar5;
      if (((uVar9 ^ uVar1) & 0x7c) != 0) {
        return false;
      }
      if (((uVar9 ^ uVar1) & 3) != 0) {
        return false;
      }
      if (((uVar9 ^ uVar1) & 0xffffff80) != 0) {
        return false;
      }
      param_1 = (int *)((int)param_1 + 1);
      puVar5 = puVar5 + 1;
    } while (param_1 < (int *)0x3);
    param_1 = (int *)0x0;
    puVar5 = (uint *)(piVar2 + 0x16);
    do {
      uVar9 = *(uint *)((int)puVar5 + iVar4);
      uVar1 = *puVar5;
      if (((uVar9 ^ uVar1) & 0x3f) != 0) {
        return false;
      }
      if (((uVar9 ^ uVar1) & 0x1fe00) != 0) {
        return false;
      }
      if (((uVar9 ^ uVar1) & 0x1c0) != 0) {
        return false;
      }
      param_1 = (int *)((int)param_1 + 1);
      puVar5 = puVar5 + 1;
    } while (param_1 < (int *)0x13);
    param_1 = (int *)0x0;
    pfVar8 = (float *)(param_2 + 0x2c);
    pfVar10 = (float *)(piVar2 + 0x29);
    do {
      if (*(float *)(((int)piVar2 - (int)param_2) + (int)pfVar8) != *pfVar8) {
        return false;
      }
      if (pfVar10[1] != pfVar8[-2]) {
        return false;
      }
      if (*pfVar10 != pfVar8[-3]) {
        return false;
      }
      if (pfVar10[2] != pfVar8[-1]) {
        return false;
      }
      param_1 = (int *)((int)param_1 + 1);
      pfVar8 = pfVar8 + 4;
      pfVar10 = pfVar10 + 4;
    } while (param_1 < (int *)0x2);
    iVar6 = __stricmp((char *)(piVar2 + 0x31),(char *)(param_2 + 0x31));
    if ((iVar6 == 0) && (piVar2[0x34] == param_2[0x34])) {
      if ((((piVar2[0x947] ^ param_2[0x947]) & 2U) == 0) &&
         ((((piVar2[0x947] ^ param_2[0x947]) & 1U) == 0 &&
          (iVar6 = __stricmp((char *)(piVar2 + 0x948),(char *)(param_2 + 0x948)), iVar6 == 0)))) {
        param_1 = (int *)0x0;
        do {
          iVar6 = FUN_00457f2d();
          if (iVar6 == 0) {
            return false;
          }
          param_1 = (int *)((int)param_1 + 1);
        } while (param_1 < (int *)0x32);
        if (((piVar2[0x946] == param_2[0x946]) && (piVar2[0x950] == param_2[0x950])) &&
           (iVar6 = __stricmp((char *)piVar2[0x951],(char *)param_2[0x951]), iVar6 == 0)) {
          uVar9 = 0;
          piVar7 = piVar2 + 0x952;
          do {
            if ((short)*piVar7 != *(short *)(iVar4 + (int)piVar7)) {
              return false;
            }
            uVar9 = uVar9 + 1;
            piVar7 = (int *)((int)piVar7 + 2);
          } while (uVar9 < 0x1f);
          bVar3 = FUN_00457a17((char *)(piVar2 + 0x962));
          if (((((CONCAT31(extraout_var,bVar3) == 0) &&
                (uVar9 = param_2[0x971], ((piVar2[0x971] ^ uVar9) & 2) == 0)) &&
               ((iVar4 = FUN_00457c03((float *)(param_2 + 0x963),(float *)(piVar2 + 0x963)),
                iVar4 != 0 &&
                ((bVar3 = FUN_00457a17((char *)(piVar2 + 0x967)),
                 CONCAT31(extraout_var_00,bVar3) == 0 &&
                 (bVar3 = FUN_00457a17((char *)(piVar2 + 0x968)),
                 CONCAT31(extraout_var_01,bVar3) == 0)))))) &&
              (((piVar2[0x971] ^ uVar9) & 0x38) == 0)) &&
             ((((((float)piVar2[0x969] == (float)param_2[0x969] &&
                 ((float)piVar2[0x96a] == (float)param_2[0x96a])) &&
                (piVar2[0x96b] == param_2[0x96b])) &&
               (((float)piVar2[0x96d] == (float)param_2[0x96d] &&
                (((piVar2[0x971] ^ uVar9) & 1) == 0)))) &&
              (((float)piVar2[0x96e] == (float)param_2[0x96e] && (piVar2[0x96f] == param_2[0x96f])))
              ))) {
            return piVar2[0x970] == param_2[0x970];
          }
        }
      }
    }
  }
  return false;
}

