// FUN_006b66da at 006b66da

int __cdecl FUN_006b66da(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  uint *puVar5;
  uint *puVar6;
  int local_64 [4];
  int local_54 [4];
  uint local_44 [3];
  byte *local_38;
  uint local_34 [3];
  byte *local_28;
  uint local_24 [3];
  byte *local_18;
  uint local_14 [2];
  int local_c;
  byte *local_8;
  
  if ((0 < *param_2) && ((*(byte *)param_2[3] & 1) == 0)) {
    return -3;
  }
  iVar2 = FUN_006b3a97(local_54);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_006b47ab(param_2,local_54);
  if ((((iVar2 == 0) && (iVar2 = FUN_006b5c75(param_1,local_64), iVar2 == 0)) &&
      (iVar2 = FUN_006b47ab(local_54,(int *)local_34), iVar2 == 0)) &&
     (iVar2 = FUN_006b47ab(local_64,(int *)local_24), iVar2 == 0)) {
    FUN_006b4d38(local_14,1);
    do {
      bVar4 = local_34[0] == 0;
      while ((bVar4 || (int)local_34[0] < 0 || ((*local_28 & 1) != 0))) {
        while ((0 < (int)local_24[0] && ((*local_18 & 1) == 0))) {
          iVar2 = FUN_006b4806(local_24,(int *)local_24);
          if (((iVar2 != 0) ||
              (((0 < (int)local_14[0] && ((*local_8 & 1) != 0)) &&
               (iVar2 = FUN_006b4d60((int *)local_14,local_54,(int *)local_14), iVar2 != 0)))) ||
             (iVar2 = FUN_006b4806(local_14,(int *)local_14), iVar2 != 0)) goto LAB_006b6926;
        }
        iVar2 = FUN_006b4779((int *)local_34,(int *)local_24);
        if (iVar2 == -1) {
          iVar2 = FUN_006b4d60((int *)local_24,(int *)local_34,(int *)local_24);
          if (iVar2 != 0) goto LAB_006b6926;
          puVar6 = local_14;
          puVar5 = local_44;
          puVar3 = local_14;
        }
        else {
          iVar2 = FUN_006b4d60((int *)local_34,(int *)local_24,(int *)local_34);
          if (iVar2 != 0) goto LAB_006b6926;
          puVar6 = local_44;
          puVar5 = local_14;
          puVar3 = local_44;
        }
        iVar2 = FUN_006b4d60((int *)puVar3,(int *)puVar5,(int *)puVar6);
        if (iVar2 != 0) goto LAB_006b6926;
        bVar4 = false;
        if (local_34[0] == 0) {
          iVar2 = FUN_006b390e((int *)local_24,1);
          if (iVar2 != 0) {
            iVar2 = -3;
            goto LAB_006b6926;
          }
          iVar1 = param_1[2];
          goto LAB_006b690a;
        }
      }
      iVar2 = FUN_006b4806(local_34,(int *)local_34);
    } while (((iVar2 == 0) &&
             ((((int)local_44[0] < 1 || ((*local_38 & 1) == 0)) ||
              (iVar2 = FUN_006b4d60((int *)local_44,local_54,(int *)local_44), iVar2 == 0)))) &&
            (iVar2 = FUN_006b4806(local_44,(int *)local_44), iVar2 == 0));
  }
  goto LAB_006b6926;
  while (iVar2 = FUN_006b4723((int *)local_14,param_2,(int *)local_14), iVar2 == 0) {
LAB_006b690a:
    if (local_c != 1) {
      iVar2 = FUN_006b39dd(local_14,param_3);
      *(int *)(iVar2 + 8) = iVar1;
      iVar2 = 0;
      break;
    }
  }
LAB_006b6926:
  FUN_006b38ef(local_54);
  return iVar2;
}

