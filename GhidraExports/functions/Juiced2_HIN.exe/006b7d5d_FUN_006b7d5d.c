// FUN_006b7d5d at 006b7d5d

int __cdecl FUN_006b7d5d(ushort *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  
  puVar4 = param_1;
  if (param_1 == (ushort *)0x0) {
    FUN_006b3451();
  }
  puVar6 = param_3;
  if (param_3 == (uint *)0x0) {
    FUN_006b3451();
  }
  if (param_2 < &DAT_00000005) {
    return 7;
  }
  iVar8 = FUN_006b854e(puVar4,0,0);
  if (iVar8 != 0) {
    return iVar8;
  }
  puVar1 = puVar6 + 0x19;
  puVar2 = puVar6 + 5;
  puVar3 = puVar6 + 1;
  iVar8 = FUN_006b3a97((int *)puVar3);
  if (iVar8 != 0) {
    iVar8 = FUN_006b852d(iVar8);
    return iVar8;
  }
  *puVar6 = (uint)(byte)puVar4[2];
  if ((param_2 < (uint *)0x9) ||
     (_memcpy(&param_1,(void *)((int)puVar4 + 5),4), param_2 < (uint *)((int)param_1 + 9U))) {
LAB_006b8146:
    iVar8 = 7;
  }
  else {
    iVar8 = FUN_006b4c28((int *)(puVar6 + 9),(byte *)((int)puVar4 + 9),(int)param_1);
    puVar5 = param_1;
    if (iVar8 == 0) {
      iVar9 = (int)param_1 + 9;
      iVar8 = FUN_006b3d6f((int *)(puVar6 + 9));
      if (iVar8 == 0) {
        param_3 = (uint *)((int)puVar5 + 0xd);
        if ((param_2 < param_3) ||
           (_memcpy(&param_1,(void *)(iVar9 + (int)puVar4),4), puVar7 = param_3,
           param_2 < (uint *)((int)param_1 + (int)param_3))) goto LAB_006b8146;
        iVar8 = FUN_006b4c28((int *)puVar3,(byte *)((int)param_3 + (int)puVar4),(int)param_1);
        if (iVar8 == 0) {
          iVar9 = (int)puVar7 + (int)param_1;
          iVar8 = FUN_006b3d6f((int *)puVar3);
          if (iVar8 == 0) {
            if ((*puVar6 != 0) && (*puVar6 != 2)) {
LAB_006b81a2:
              FUN_006b38ef((int *)puVar1);
LAB_006b81be:
              if ((*puVar6 != 0) && (*puVar6 != 2)) {
                FUN_006b38ba((int *)puVar2);
              }
              return 0;
            }
            param_3 = (uint *)(iVar9 + 4);
            if ((param_2 < param_3) ||
               (_memcpy(&param_1,(void *)(iVar9 + (int)puVar4),4), puVar3 = param_3,
               param_2 < (uint *)((int)param_1 + (int)param_3))) goto LAB_006b8146;
            iVar8 = FUN_006b4c28((int *)puVar2,(byte *)((int)param_3 + (int)puVar4),(int)param_1);
            if (iVar8 == 0) {
              iVar9 = (int)puVar3 + (int)param_1;
              iVar8 = FUN_006b3d6f((int *)puVar2);
              if (iVar8 == 0) {
                if (*puVar6 != 2) goto LAB_006b81a2;
                param_3 = (uint *)(iVar9 + 4);
                if ((param_2 < param_3) ||
                   (_memcpy(&param_1,(void *)(iVar9 + (int)puVar4),4), puVar3 = param_3,
                   param_2 < (uint *)((int)param_1 + (int)param_3))) goto LAB_006b8146;
                iVar8 = FUN_006b4c28((int *)puVar1,(byte *)((int)param_3 + (int)puVar4),(int)param_1
                                    );
                if (iVar8 == 0) {
                  iVar9 = (int)puVar3 + (int)param_1;
                  iVar8 = FUN_006b3d6f((int *)puVar1);
                  if (iVar8 == 0) {
                    param_3 = (uint *)(iVar9 + 4);
                    if ((param_2 < param_3) ||
                       (_memcpy(&param_1,(void *)(iVar9 + (int)puVar4),4), puVar3 = param_3,
                       param_2 < (uint *)((int)param_1 + (int)param_3))) goto LAB_006b8146;
                    iVar8 = FUN_006b4c28((int *)(puVar6 + 0x15),(byte *)((int)param_3 + (int)puVar4)
                                         ,(int)param_1);
                    if (iVar8 == 0) {
                      iVar9 = (int)puVar3 + (int)param_1;
                      iVar8 = FUN_006b3d6f((int *)(puVar6 + 0x15));
                      if (iVar8 == 0) {
                        param_3 = (uint *)(iVar9 + 4);
                        if ((param_2 < param_3) ||
                           (_memcpy(&param_1,(void *)(iVar9 + (int)puVar4),4), puVar3 = param_3,
                           param_2 < (uint *)((int)param_1 + (int)param_3))) goto LAB_006b8146;
                        iVar8 = FUN_006b4c28((int *)(puVar6 + 0x11),
                                             (byte *)((int)param_3 + (int)puVar4),(int)param_1);
                        if (iVar8 == 0) {
                          iVar9 = (int)puVar3 + (int)param_1;
                          iVar8 = FUN_006b3d6f((int *)(puVar6 + 0x11));
                          if (iVar8 == 0) {
                            param_3 = (uint *)(iVar9 + 4);
                            if ((param_2 < param_3) ||
                               (_memcpy(&param_1,(void *)(iVar9 + (int)puVar4),4), puVar3 = param_3,
                               param_2 < (uint *)((int)param_1 + (int)param_3))) goto LAB_006b8146;
                            iVar8 = FUN_006b4c28((int *)(puVar6 + 0xd),
                                                 (byte *)((int)param_3 + (int)puVar4),(int)param_1);
                            if (iVar8 == 0) {
                              iVar9 = (int)puVar3 + (int)param_1;
                              iVar8 = FUN_006b3d6f((int *)(puVar6 + 0xd));
                              if (iVar8 == 0) {
                                param_3 = (uint *)(iVar9 + 4);
                                if ((param_2 < param_3) ||
                                   (_memcpy(&param_1,(void *)(iVar9 + (int)puVar4),4),
                                   puVar3 = param_3, param_2 < (uint *)((int)param_1 + (int)param_3)
                                   )) goto LAB_006b8146;
                                iVar8 = FUN_006b4c28((int *)(puVar6 + 0x1d),
                                                     (byte *)((int)param_3 + (int)puVar4),
                                                     (int)param_1);
                                if (iVar8 == 0) {
                                  iVar9 = (int)puVar3 + (int)param_1;
                                  iVar8 = FUN_006b3d6f((int *)(puVar6 + 0x1d));
                                  if (iVar8 == 0) {
                                    param_3 = (uint *)(iVar9 + 4);
                                    if ((param_2 < param_3) ||
                                       (_memcpy(&param_1,(void *)(iVar9 + (int)puVar4),4),
                                       param_2 < (uint *)((int)param_1 + (int)param_3)))
                                    goto LAB_006b8146;
                                    iVar8 = FUN_006b4c28((int *)(puVar6 + 0x21),
                                                         (byte *)((int)param_3 + (int)puVar4),
                                                         (int)param_1);
                                    if ((iVar8 == 0) &&
                                       (iVar8 = FUN_006b3d6f((int *)(puVar6 + 0x21)), iVar8 == 0)) {
                                      if (*puVar6 == 2) goto LAB_006b81be;
                                      goto LAB_006b81a2;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = FUN_006b852d(iVar8);
  }
  FUN_006b38ef((int *)puVar2);
  return iVar8;
}

