// FUN_006b6080 at 006b6080

undefined4 __cdecl FUN_006b6080(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_68 [4];
  int local_58 [4];
  int local_48 [3];
  undefined4 *local_3c;
  int local_38 [4];
  int local_28 [3];
  undefined4 *local_1c;
  int local_18 [4];
  undefined4 local_8;
  
  iVar3 = *param_1 >> 1;
  local_8 = 0xfffffffe;
  iVar1 = FUN_006b3ae5(local_28,iVar3);
  if (iVar1 == 0) {
    iVar1 = FUN_006b3ae5(local_48,*param_1 - iVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_006b3ae5(local_18,*param_1 << 1);
      if (iVar1 == 0) {
        iVar1 = FUN_006b3ae5(local_68,*param_1 << 1);
        if (iVar1 == 0) {
          iVar1 = FUN_006b3ae5(local_58,iVar3 * 2);
          if (iVar1 == 0) {
            iVar1 = FUN_006b3ae5(local_38,(*param_1 - iVar3) * 2);
            if (iVar1 == 0) {
              puVar2 = (undefined4 *)param_1[3];
              iVar1 = iVar3;
              if (0 < iVar3) {
                do {
                  *local_1c = *puVar2;
                  local_1c = local_1c + 1;
                  puVar2 = puVar2 + 1;
                  iVar1 = iVar1 + -1;
                } while (iVar1 != 0);
              }
              iVar1 = iVar3;
              if (iVar3 < *param_1) {
                do {
                  *local_3c = *puVar2;
                  local_3c = local_3c + 1;
                  puVar2 = puVar2 + 1;
                  iVar1 = iVar1 + 1;
                } while (iVar1 < *param_1);
              }
              local_48[0] = *param_1 - iVar3;
              local_28[0] = iVar3;
              FUN_006b3894(local_28);
              iVar1 = FUN_006b6616(local_28,local_58);
              if ((((((iVar1 == 0) && (iVar1 = FUN_006b6616(local_48,local_38), iVar1 == 0)) &&
                    (iVar1 = FUN_006b4d60(local_48,local_28,local_18), iVar1 == 0)) &&
                   ((iVar1 = FUN_006b6616(local_18,local_18), iVar1 == 0 &&
                    (iVar1 = FUN_006b3e07(local_58,local_38,local_68), iVar1 == 0)))) &&
                  ((iVar1 = FUN_006b4d60(local_68,local_18,local_18), iVar1 == 0 &&
                   ((iVar1 = FUN_006b3b21(local_18,iVar3), iVar1 == 0 &&
                    (iVar1 = FUN_006b3b21(local_38,iVar3 * 2), iVar1 == 0)))))) &&
                 ((iVar1 = FUN_006b4723(local_58,local_18,local_18), iVar1 == 0 &&
                  (iVar1 = FUN_006b4723(local_18,local_38,param_2), iVar1 == 0)))) {
                local_8 = 0;
              }
              FUN_006b38ba(local_38);
            }
            FUN_006b38ba(local_58);
          }
          FUN_006b38ba(local_68);
        }
        FUN_006b38ba(local_18);
      }
      FUN_006b38ba(local_48);
    }
    FUN_006b38ba(local_28);
  }
  return local_8;
}

