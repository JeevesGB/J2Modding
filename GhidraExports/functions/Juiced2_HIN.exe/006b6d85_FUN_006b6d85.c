// FUN_006b6d85 at 006b6d85

int __cdecl FUN_006b6d85(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  int local_84 [3];
  byte *local_78;
  int local_74 [3];
  byte *local_68;
  uint local_64 [3];
  byte *local_58;
  uint local_54 [3];
  byte *local_48;
  uint local_44 [3];
  byte *local_38;
  uint local_34 [3];
  byte *local_28;
  uint local_24 [3];
  byte *local_18;
  uint local_14 [3];
  byte *local_8;
  
  if ((param_2[2] == 1) || (*param_2 == 0)) {
    return -3;
  }
  if ((0 < *param_2) && ((*(byte *)param_2[3] & 1) != 0)) {
    iVar1 = FUN_006b66da(param_1,param_2,param_3);
    return iVar1;
  }
  iVar1 = FUN_006b3a97(local_84);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_006b47ab(param_1,local_84);
  if ((iVar1 == 0) && (iVar1 = FUN_006b47ab(param_2,local_74), iVar1 == 0)) {
    if ((local_84[0] < 1) ||
       ((((*local_78 & 1) != 0 || (local_74[0] < 1)) || ((*local_68 & 1) != 0)))) {
      iVar1 = FUN_006b47ab(local_84,(int *)local_54);
      if ((iVar1 == 0) && (iVar1 = FUN_006b47ab(local_74,(int *)local_44), iVar1 == 0)) {
        FUN_006b4d38(local_34,1);
        FUN_006b4d38(local_24,1);
        do {
          bVar3 = local_54[0] == 0;
          while ((bVar3 || (int)local_54[0] < 0 || ((*local_48 & 1) != 0))) {
            while ((0 < (int)local_44[0] && ((*local_38 & 1) == 0))) {
              iVar1 = FUN_006b4806(local_44,(int *)local_44);
              if (((iVar1 != 0) ||
                  ((((0 < (int)local_14[0] && ((*local_8 & 1) != 0)) ||
                    ((0 < (int)local_24[0] && ((*local_18 & 1) != 0)))) &&
                   ((iVar1 = FUN_006b4723((int *)local_14,local_74,(int *)local_14), iVar1 != 0 ||
                    (iVar1 = FUN_006b4d60((int *)local_24,local_84,(int *)local_24), iVar1 != 0)))))
                  ) || ((iVar1 = FUN_006b4806(local_14,(int *)local_14), iVar1 != 0 ||
                        (iVar1 = FUN_006b4806(local_24,(int *)local_24), iVar1 != 0))))
              goto LAB_006b7126;
            }
            iVar1 = FUN_006b4779((int *)local_54,(int *)local_44);
            if (iVar1 == -1) {
              iVar1 = FUN_006b4d60((int *)local_44,(int *)local_54,(int *)local_44);
              if ((iVar1 != 0) ||
                 (iVar1 = FUN_006b4d60((int *)local_14,(int *)local_34,(int *)local_14), iVar1 != 0)
                 ) goto LAB_006b7126;
              puVar5 = local_24;
              puVar4 = local_64;
              puVar2 = local_24;
            }
            else {
              iVar1 = FUN_006b4d60((int *)local_54,(int *)local_44,(int *)local_54);
              if ((iVar1 != 0) ||
                 (iVar1 = FUN_006b4d60((int *)local_34,(int *)local_14,(int *)local_34), iVar1 != 0)
                 ) goto LAB_006b7126;
              puVar5 = local_64;
              puVar4 = local_24;
              puVar2 = local_64;
            }
            iVar1 = FUN_006b4d60((int *)puVar2,(int *)puVar4,(int *)puVar5);
            if (iVar1 != 0) goto LAB_006b7126;
            bVar3 = false;
            if (local_54[0] == 0) {
              iVar1 = FUN_006b390e((int *)local_44,1);
              if (iVar1 != 0) goto LAB_006b70c1;
              goto LAB_006b70da;
            }
          }
          iVar1 = FUN_006b4806(local_54,(int *)local_54);
        } while ((iVar1 == 0) &&
                ((((((int)local_34[0] < 1 || ((*local_28 & 1) == 0)) &&
                   (((int)local_64[0] < 1 || ((*local_58 & 1) == 0)))) ||
                  ((iVar1 = FUN_006b4723((int *)local_34,local_74,(int *)local_34), iVar1 == 0 &&
                   (iVar1 = FUN_006b4d60((int *)local_64,local_84,(int *)local_64), iVar1 == 0))))
                 && ((iVar1 = FUN_006b4806(local_34,(int *)local_34), iVar1 == 0 &&
                     (iVar1 = FUN_006b4806(local_64,(int *)local_64), iVar1 == 0))))));
      }
    }
    else {
LAB_006b70c1:
      iVar1 = -3;
    }
  }
  goto LAB_006b7126;
  while (iVar1 = FUN_006b4723((int *)local_14,param_2,(int *)local_14), iVar1 == 0) {
LAB_006b70da:
    iVar1 = FUN_006b390e((int *)local_14,0);
    if (iVar1 != -1) goto LAB_006b7107;
  }
  goto LAB_006b7126;
  while (iVar1 = FUN_006b4d60((int *)local_14,param_2,(int *)local_14), iVar1 == 0) {
LAB_006b7107:
    iVar1 = FUN_006b3930((int *)local_14,param_2);
    if (iVar1 == -1) {
      FUN_006b39dd(local_14,param_3);
      iVar1 = 0;
      break;
    }
  }
LAB_006b7126:
  FUN_006b38ef(local_84);
  return iVar1;
}

