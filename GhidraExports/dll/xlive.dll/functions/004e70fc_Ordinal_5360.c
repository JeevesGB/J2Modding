// Ordinal_5360 at 004e70fc

uint Ordinal_5360(uint param_1,int *param_2,int param_3,uint *param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
                    /* 0xe70fc  5360   */
  piVar1 = param_2;
  iVar5 = 0;
  if ((((param_1 != 0) && (param_1 < 0x65)) && (param_2 != (int *)0x0)) && (*param_2 == 1)) {
    uVar4 = param_2[1];
    if ((((((uVar4 & 1) == 0) || ((uVar4 & 8) == 0)) &&
         (((uVar4 & 1) != 0 ||
          (((uVar4 & 8) != 0 || (iVar3 = FUN_00538809(param_2[2],0,0), iVar3 != 0)))))) &&
        ((puVar2 = param_4, (*(byte *)(piVar1 + 1) & 2) != 0 || (piVar1[7] == 2)))) &&
       ((param_3 != 0 && (param_4 != (uint *)0x0)))) {
      iVar3 = FUN_005388b3(1);
      if (iVar3 < 0) {
        if ((((piVar1[1] & 4U) != 0) || (piVar1[6] != 0)) && ((piVar1[1] & 9U) != 0)) {
          uVar4 = FUN_004e9a88(param_1,piVar1,param_3,&param_1);
          if (-1 < (int)uVar4) {
            *puVar2 = param_1;
          }
LAB_004e7208:
          return uVar4 & 0xffff;
        }
      }
      else {
        iVar3 = FUN_00542fb7(piVar1[6]);
        if ((iVar3 == 0) && ((*(byte *)(piVar1 + 1) & 1) == 0)) {
          iVar3 = FUN_00543191(0x680);
          if (iVar3 != 0) {
            iVar5 = FUN_004e70ba();
          }
          if (iVar5 == 0) {
            uVar4 = 0x8007000e;
          }
          else {
            uVar4 = FUN_004e8dba(param_1,piVar1,param_3,puVar2);
            if ((int)uVar4 < 0) {
              FUN_004e70db(1);
            }
          }
          goto LAB_004e7208;
        }
      }
    }
  }
  return 0x57;
}

