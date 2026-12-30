// FUN_0055f400 at 0055f400

undefined4 __thiscall FUN_0055f400(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar3 = 0;
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = __stricmp(pcVar1,"FADEIN");
  uVar4 = 9;
  if (iVar2 != 0) {
    iVar2 = __stricmp(pcVar1,"SLIDE_LR");
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    else {
      iVar2 = __stricmp(pcVar1,"SLIDE_RL");
      if (iVar2 == 0) {
        uVar4 = 2;
      }
      else {
        iVar2 = __stricmp(pcVar1,"SLIDE_TB");
        if (iVar2 == 0) {
          uVar4 = 3;
        }
        else {
          iVar2 = __stricmp(pcVar1,"SLIDE_BT");
          if (iVar2 == 0) {
            uVar4 = 4;
          }
          else {
            iVar2 = __stricmp(pcVar1,"SLIDE_LRBT");
            if (iVar2 == 0) {
              uVar4 = 5;
            }
            else {
              iVar2 = __stricmp(pcVar1,"SLIDE_RLBT");
              if (iVar2 == 0) {
                uVar4 = 6;
              }
              else {
                iVar2 = __stricmp(pcVar1,"SLIDE_LRTB");
                if (iVar2 == 0) {
                  uVar4 = 7;
                }
                else {
                  iVar2 = __stricmp(pcVar1,"SLIDE_RLTB");
                  if (iVar2 == 0) {
                    uVar4 = 8;
                  }
                  else {
                    iVar2 = __stricmp(pcVar1,"FALSH");
                    if (iVar2 == 0) {
                      uVar4 = 0x11;
                    }
                    else {
                      iVar2 = __stricmp(pcVar1,"GROW");
                      if (iVar2 == 0) {
                        uVar4 = 10;
                      }
                      else {
                        iVar2 = __stricmp(pcVar1,"GROW_HORI");
                        if (iVar2 == 0) {
                          uVar4 = 0xb;
                        }
                        else {
                          iVar2 = __stricmp(pcVar1,"GROW_VERT");
                          if (iVar2 == 0) {
                            uVar4 = 0xc;
                          }
                          else {
                            iVar2 = __stricmp(pcVar1,"GROW_UP");
                            if (iVar2 == 0) {
                              uVar4 = 0xd;
                            }
                            else {
                              iVar2 = __stricmp(pcVar1,"GROW_DOWN");
                              if (iVar2 == 0) {
                                uVar4 = 0xe;
                              }
                              else {
                                iVar2 = __stricmp(pcVar1,"GROW_LEFT");
                                if (iVar2 == 0) {
                                  uVar4 = 0xf;
                                }
                                else {
                                  iVar2 = __stricmp(pcVar1,"GROW_RIGHT");
                                  if (iVar2 == 0) {
                                    uVar4 = 0x10;
                                  }
                                  else {
                                    iVar2 = __stricmp(pcVar1,"SLICE_LR_PARAM");
                                    if (iVar2 == 0) {
                                      (**(code **)(*param_1 + 8))();
                                      (**(code **)(*param_1 + 0xc))();
                                      uVar4 = 0x12;
                                    }
                                    else {
                                      iVar2 = __stricmp(pcVar1,"SLICE_RL_PARAM");
                                      if (iVar2 == 0) {
                                        (**(code **)(*param_1 + 8))();
                                        (**(code **)(*param_1 + 0xc))();
                                        uVar4 = 0x13;
                                      }
                                      else {
                                        iVar2 = __stricmp(pcVar1,"SLICE_TB_PARAM");
                                        if (iVar2 == 0) {
                                          (**(code **)(*param_1 + 8))();
                                          (**(code **)(*param_1 + 0xc))();
                                          uVar4 = 0x14;
                                        }
                                        else {
                                          iVar2 = __stricmp(pcVar1,"SLICE_BT_PARAM");
                                          if (iVar2 == 0) {
                                            (**(code **)(*param_1 + 8))();
                                            (**(code **)(*param_1 + 0xc))();
                                            uVar4 = 0x15;
                                          }
                                          else {
                                            iVar2 = __stricmp(pcVar1,"SLICE_LR");
                                            if (iVar2 == 0) {
                                              uVar4 = 0x12;
                                            }
                                            else {
                                              iVar2 = __stricmp(pcVar1,"SLICE_RL");
                                              if (iVar2 == 0) {
                                                uVar4 = 0x13;
                                              }
                                              else {
                                                iVar2 = __stricmp(pcVar1,"SLICE_TB");
                                                if (iVar2 == 0) {
                                                  uVar4 = 0x14;
                                                }
                                                else {
                                                  iVar2 = __stricmp(pcVar1,"SLICE_BT");
                                                  if (iVar2 == 0) {
                                                    uVar4 = 0x15;
                                                  }
                                                  else {
                                                    iVar2 = __stricmp(pcVar1,"REVEAL");
                                                    if (iVar2 == 0) {
                                                      uVar4 = 0x16;
                                                    }
                                                    else {
                                                      iVar2 = __stricmp(pcVar1,"REVEAL_HORI");
                                                      if (iVar2 == 0) {
                                                        uVar4 = 0x17;
                                                      }
                                                      else {
                                                        iVar2 = __stricmp(pcVar1,"REVEAL_VERT");
                                                        if (iVar2 == 0) {
                                                          uVar4 = 0x18;
                                                        }
                                                        else {
                                                          iVar2 = __stricmp(pcVar1,"REVEAL_UP");
                                                          if (iVar2 == 0) {
                                                            uVar4 = 0x19;
                                                          }
                                                          else {
                                                            iVar2 = __stricmp(pcVar1,"REVEAL_DOWN");
                                                            if (iVar2 == 0) {
                                                              uVar4 = 0x1a;
                                                            }
                                                            else {
                                                              iVar2 = __stricmp(pcVar1,"REVEAL_LEFT"
                                                                               );
                                                              if (iVar2 == 0) {
                                                                uVar4 = 0x1b;
                                                              }
                                                              else {
                                                                iVar2 = __stricmp(pcVar1,
                                                  "REVEAL_RIGHT");
                                                  uVar4 = 9;
                                                  if (iVar2 == 0) {
                                                    uVar4 = 0x1c;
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
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    pcVar1 = (char *)(**(code **)(*param_1 + 4))();
    iVar2 = __stricmp(pcVar1,"ENTRANCE");
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      iVar2 = __stricmp(pcVar1,"EXIT");
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        iVar2 = __stricmp(pcVar1,"CLOSE");
        if (iVar2 == 0) {
          uVar3 = 2;
        }
      }
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  }
  else {
    fVar7 = (float10)1.0;
  }
  FUN_00545d80(uVar4,uVar3,(float)fVar5,(float)fVar6,(float)fVar7,
               *(undefined4 *)(*(int *)((int)this + 8) + 0xe4),
               *(undefined4 *)(*(int *)((int)this + 8) + 0xe8));
  return 1;
}

