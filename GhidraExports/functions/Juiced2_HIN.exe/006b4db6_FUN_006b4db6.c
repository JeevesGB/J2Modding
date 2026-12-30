// FUN_006b4db6 at 006b4db6

int __cdecl FUN_006b4db6(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_d8 [4];
  int local_c8 [4];
  int local_b8 [4];
  int local_a8 [4];
  int local_98 [4];
  int local_88 [4];
  int local_78 [4];
  int local_68 [4];
  int local_58;
  uint local_54 [4];
  uint local_44 [4];
  int local_34 [4];
  int local_24 [4];
  int local_14 [4];
  
  iVar2 = FUN_006b3a97(local_d8);
  if (iVar2 == 0) {
    local_58 = *param_1;
    if (*param_2 <= *param_1) {
      local_58 = *param_2;
    }
    local_58 = local_58 / 3;
    uVar3 = local_58 * 0x1c;
    iVar2 = FUN_006b4a6d(param_1,uVar3,local_c8);
    if (iVar2 == 0) {
      iVar2 = FUN_006b47ab(param_1,local_78);
      if (iVar2 == 0) {
        FUN_006b4ce6(local_78,local_58);
        FUN_006b4a6d(local_78,uVar3,local_78);
        iVar2 = FUN_006b47ab(param_1,local_98);
        iVar1 = local_58;
        if (iVar2 == 0) {
          FUN_006b4ce6(local_98,local_58 * 2);
          iVar2 = FUN_006b4a6d(param_2,uVar3,local_b8);
          if (iVar2 == 0) {
            iVar2 = FUN_006b47ab(param_2,local_68);
            if (iVar2 == 0) {
              FUN_006b4ce6(local_68,iVar1);
              FUN_006b4a6d(local_68,uVar3,local_68);
              iVar2 = FUN_006b47ab(param_2,local_a8);
              if (iVar2 == 0) {
                FUN_006b4ce6(local_a8,iVar1 * 2);
                iVar2 = FUN_006b63ad(local_c8,local_b8,local_d8);
                if (iVar2 == 0) {
                  iVar2 = FUN_006b63ad(local_98,local_a8,local_88);
                  if (iVar2 == 0) {
                    iVar2 = FUN_006b3bdc(local_c8,local_14);
                    if (iVar2 == 0) {
                      iVar2 = FUN_006b4723(local_14,local_78,local_14);
                      if (iVar2 == 0) {
                        iVar2 = FUN_006b3bdc(local_14,local_14);
                        if (iVar2 == 0) {
                          iVar2 = FUN_006b4723(local_14,local_98,local_14);
                          if (iVar2 == 0) {
                            iVar2 = FUN_006b3bdc(local_b8,local_24);
                            if (iVar2 == 0) {
                              iVar2 = FUN_006b4723(local_24,local_68,local_24);
                              if (iVar2 == 0) {
                                iVar2 = FUN_006b3bdc(local_24,local_24);
                                if (iVar2 == 0) {
                                  iVar2 = FUN_006b4723(local_24,local_a8,local_24);
                                  if (iVar2 == 0) {
                                    iVar2 = FUN_006b63ad(local_14,local_24,(int *)local_54);
                                    if (iVar2 == 0) {
                                      iVar2 = FUN_006b3bdc(local_98,local_14);
                                      if (iVar2 == 0) {
                                        iVar2 = FUN_006b4723(local_14,local_78,local_14);
                                        if (iVar2 == 0) {
                                          iVar2 = FUN_006b3bdc(local_14,local_14);
                                          if (iVar2 == 0) {
                                            iVar2 = FUN_006b4723(local_14,local_c8,local_14);
                                            if (iVar2 == 0) {
                                              iVar2 = FUN_006b3bdc(local_a8,local_24);
                                              if (iVar2 == 0) {
                                                iVar2 = FUN_006b4723(local_24,local_68,local_24);
                                                if (iVar2 == 0) {
                                                  iVar2 = FUN_006b3bdc(local_24,local_24);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_006b4723(local_24,local_b8,local_24)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_006b63ad(local_14,local_24,
                                                                           (int *)local_44);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_006b4723(local_98,local_78,
                                                                             local_14);
                                                        if (iVar2 == 0) {
                                                          iVar2 = FUN_006b4723(local_14,local_c8,
                                                                               local_14);
                                                          if (iVar2 == 0) {
                                                            iVar2 = FUN_006b4723(local_a8,local_68,
                                                                                 local_24);
                                                            if (iVar2 == 0) {
                                                              iVar2 = FUN_006b4723(local_24,local_b8
                                                                                   ,local_24);
                                                              if (iVar2 == 0) {
                                                                iVar2 = FUN_006b63ad(local_14,
                                                  local_24,local_34);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_006b4d60((int *)local_54,local_88,
                                                                         (int *)local_54);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_006b4d60((int *)local_44,local_d8,
                                                                           (int *)local_44);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_006b4806(local_54,(int *)
                                                  local_54);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_006b4806(local_44,(int *)local_44);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_006b4d60(local_34,local_d8,
                                                                           local_34);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_006b4d60(local_34,local_88,
                                                                             local_34);
                                                        if (iVar2 == 0) {
                                                          iVar2 = FUN_006b4d60((int *)local_54,
                                                                               local_34,(int *)
                                                  local_54);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_006b4d60((int *)local_44,local_34,
                                                                         (int *)local_44);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_006b4b5f(local_d8,3,local_14);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_006b4d60((int *)local_54,
                                                                             local_14,(int *)
                                                  local_54);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_006b4b5f(local_88,3,local_14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_006b4d60((int *)local_44,local_14,
                                                                           (int *)local_44);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_006b3c6e(local_34,3,
                                                                             (uint *)local_34);
                                                        if (iVar2 == 0) {
                                                          iVar2 = FUN_006b4d60(local_34,(int *)
                                                  local_54,local_34);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_006b4d60(local_34,(int *)local_44,
                                                                         local_34);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_006b4d60((int *)local_54,local_34,
                                                                           (int *)local_54);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_006b4d60((int *)local_44,
                                                                             local_34,(int *)
                                                  local_44);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_006b4894((int *)local_54,local_54,
                                                                         (uint *)0x0);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_006b4894((int *)local_44,local_44,
                                                                           (uint *)0x0);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_006b3b21((int *)local_54,iVar1);
                                                        if (iVar2 == 0) {
                                                          iVar2 = FUN_006b3b21(local_34,iVar1 * 2);
                                                          if (iVar2 == 0) {
                                                            iVar2 = FUN_006b3b21((int *)local_44,
                                                                                 iVar1 * 3);
                                                            if (iVar2 == 0) {
                                                              iVar2 = FUN_006b3b21(local_88,iVar1 <<
                                                                                            2);
                                                              if (iVar2 == 0) {
                                                                iVar2 = FUN_006b4723(local_d8,(int *
                                                  )local_54,param_3);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_006b4723(local_34,(int *)local_44,
                                                                         local_14);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_006b4723(local_88,local_14,
                                                                           local_14);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_006b4723(local_14,param_3,
                                                                             param_3);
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
              }
            }
          }
        }
      }
    }
    FUN_006b38ef(local_d8);
  }
  return iVar2;
}

