// FUN_004e011d at 004e011d

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_004e011d(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5,
                 wchar_t *param_6,int param_7)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t sVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  char local_7d4 [2000];
  
  if (param_1 == 0) {
    if (param_5 == (uint *)&DAT_00000001) {
      FUN_005d89b1(&DAT_00a0a880,param_2,0x5dc);
    }
    else {
      FUN_005d8620(&DAT_00a0a880,param_2);
    }
    for (sVar4 = _strlen(&DAT_00a0a880);
        ((sVar4 != 0 && ((&DAT_00a0a880)[sVar4] != '\\')) && ((&DAT_00a0a880)[sVar4] != '/'));
        sVar4 = sVar4 - 1) {
    }
    DAT_00a0a87c = &DAT_00a0a881 + sVar4;
    if (sVar4 == 0) {
      DAT_00a0a87c = &DAT_00a0a880;
    }
    (*DAT_00cc785e)(DAT_00a0a87c);
    sVar4 = _strlen(DAT_00a0a87c);
    uVar5 = FUN_00474a2f(DAT_00a0a87c,sVar4);
    param_1 = 0;
    *param_3 = uVar5;
    iVar8 = sVar4 - 5;
    if (0 < iVar8) {
      pcVar6 = DAT_00a0a87c + 1;
      do {
        uVar5 = param_1;
                    /* WARNING: Ignoring partial resolution of indirect */
        param_1._0_1_ = (char)param_1 + pcVar6[-1];
        uVar2 = param_1;
        param_1._1_1_ = SUB41(uVar5,1);
                    /* WARNING: Ignoring partial resolution of indirect */
        cVar1 = param_1._1_1_ + *pcVar6;
        param_1 = uVar2;
        param_1._1_1_ = cVar1;
        uVar2 = param_1;
        param_1._3_1_ = SUB41(uVar5,3);
                    /* WARNING: Ignoring partial resolution of indirect */
        cVar1 = param_1._3_1_ + pcVar6[2];
        param_1 = uVar2;
        param_1._3_1_ = cVar1;
        uVar2 = param_1;
        param_1._2_1_ = SUB41(uVar5,2);
                    /* WARNING: Ignoring partial resolution of indirect */
        cVar1 = param_1._2_1_ + pcVar6[1];
        param_1 = uVar2;
        param_1._2_1_ = cVar1;
        iVar8 = iVar8 + -1;
        pcVar6 = pcVar6 + 1;
      } while (iVar8 != 0);
    }
    *param_4 = param_1;
  }
  else if (param_1 == 1) {
    *param_4 = 0;
    uVar3 = 0;
    piVar7 = DAT_00a09eb4;
    if (DAT_00a09eb0 != 0) {
      do {
        if ((param_2 == *piVar7) && (param_3 == (undefined4 *)piVar7[1])) {
          *param_4 = 1;
          *param_5 = uVar3;
        }
        uVar3 = uVar3 + 1;
        piVar7 = (int *)((int)piVar7 + 0x2a);
      } while (uVar3 < DAT_00a09eb0);
    }
  }
  else if (param_1 == 2) {
    *param_3 = *(undefined4 *)(param_2 * 0x2a + 0x10 + (int)DAT_00a09eb4);
  }
  else if (param_1 == 3) {
    if (param_7 == 1) {
      _sprintf(local_7d4,s__s_data_dfe__08x_08x_08x_08x_00c634d4,&DAT_00a09eb8,param_2,param_3,
               param_4,param_5);
      _mbstowcs(param_6,local_7d4,0x9c4);
    }
    else {
      _sprintf((char *)param_6,s__s_data_dfe__08x_08x_08x_08x_00c634d4,&DAT_00a09eb8,param_2,param_3
               ,param_4,param_5);
    }
  }
  return;
}

