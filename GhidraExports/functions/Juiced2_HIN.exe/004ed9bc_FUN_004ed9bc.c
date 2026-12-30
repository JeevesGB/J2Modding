// FUN_004ed9bc at 004ed9bc

void FUN_004ed9bc(int param_1)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = param_1;
  iVar1 = FUN_0056a1a0("menu",0);
  param_1 = 0;
  puVar3 = (undefined4 *)(iVar2 + 0x3c);
  puVar4 = puVar3;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  if (0 < (int)(*(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) & 0xfffffffcU)) {
    do {
      iVar2 = FUN_00553e50(iVar1);
      if (iVar2 != 0) {
        _Str1 = (char *)(iVar2 + 0x110);
        iVar2 = __stricmp(_Str1,"front");
        if (iVar2 == 0) {
          *puVar3 = 1;
        }
        else {
          iVar2 = __stricmp(_Str1,"rear");
          if (iVar2 == 0) {
            *puVar3 = 2;
          }
          else {
            iVar2 = __stricmp(_Str1,"hood");
            if (iVar2 == 0) {
              *puVar3 = 3;
            }
            else {
              iVar2 = __stricmp(_Str1,"side");
              if (iVar2 == 0) {
                *puVar3 = 5;
              }
              else {
                iVar2 = __stricmp(_Str1,"wing");
                if (iVar2 == 0) {
                  *puVar3 = 4;
                }
                else {
                  iVar2 = __stricmp(_Str1,"wheels");
                  if (iVar2 == 0) {
                    *puVar3 = 0x14;
                  }
                  else {
                    iVar2 = __stricmp(_Str1,"hlights");
                    if (iVar2 == 0) {
                      *puVar3 = 7;
                    }
                    else {
                      iVar2 = __stricmp(_Str1,"rlights");
                      if (iVar2 == 0) {
                        *puVar3 = 8;
                      }
                      else {
                        iVar2 = __stricmp(_Str1,"check");
                        if (iVar2 == 0) {
                          *puVar3 = 0x1f;
                        }
                        else {
                          iVar2 = __stricmp(_Str1,"lplate");
                          if (iVar2 == 0) {
                            *puVar3 = 0x20;
                          }
                          else {
                            iVar2 = __stricmp(_Str1,"chop");
                            if (iVar2 == 0) {
                              *puVar3 = 0x21;
                            }
                            else {
                              iVar2 = __stricmp(_Str1,"ride");
                              if (iVar2 == 0) {
                                *puVar3 = 0x22;
                              }
                              else {
                                iVar2 = __stricmp(_Str1,"tints");
                                if (iVar2 == 0) {
                                  *puVar3 = 0x1d;
                                }
                                else {
                                  iVar2 = __stricmp(_Str1,"roof");
                                  if (iVar2 == 0) {
                                    *puVar3 = 0xf;
                                  }
                                  else {
                                    iVar2 = __stricmp(_Str1,"sideexhaust");
                                    if (iVar2 == 0) {
                                      *puVar3 = 6;
                                    }
                                    else {
                                      iVar2 = __stricmp(_Str1,"wmirror");
                                      if (iVar2 == 0) {
                                        *puVar3 = 9;
                                      }
                                      else {
                                        iVar2 = __stricmp(_Str1,"special");
                                        if (iVar2 == 0) {
                                          *puVar3 = 0x1c;
                                        }
                                        else {
                                          iVar2 = __stricmp(_Str1,"boot");
                                          if (iVar2 == 0) {
                                            *puVar3 = 0xd;
                                          }
                                          else {
                                            iVar2 = __stricmp(_Str1,"seats");
                                            if (iVar2 == 0) {
                                              *puVar3 = 0x11;
                                            }
                                            else {
                                              iVar2 = __stricmp(_Str1,"stwheel");
                                              if (iVar2 == 0) {
                                                *puVar3 = 0x10;
                                              }
                                              else {
                                                iVar2 = __stricmp(_Str1,"door");
                                                if (iVar2 == 0) {
                                                  *puVar3 = 0x1e;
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
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    } while (param_1 < *(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) >> 2);
  }
  return;
}

