// FUN_00468988 at 00468988

undefined4 FUN_00468988(void)

{
  int iVar1;
  char *unaff_ESI;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = __stricmp(unaff_ESI,"FBUMP");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = __stricmp(unaff_ESI,"RBUMP");
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = __stricmp(unaff_ESI,"BONNET");
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = __stricmp(unaff_ESI,"SPOILER");
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          iVar1 = __stricmp(unaff_ESI,"HEADLIGHTS");
          if (iVar1 == 0) {
            uVar2 = 7;
          }
          else {
            iVar1 = __stricmp(unaff_ESI,"REARLIGHTS");
            if (iVar1 == 0) {
              uVar2 = 8;
            }
            else {
              iVar1 = __stricmp(unaff_ESI,"SKIRT");
              if (iVar1 == 0) {
                uVar2 = 5;
              }
              else {
                iVar1 = __stricmp(unaff_ESI,"DECAL");
                if (iVar1 == 0) {
                  uVar2 = 10;
                }
                else {
                  iVar1 = __stricmp(unaff_ESI,"EXHAUST");
                  if (iVar1 == 0) {
                    uVar2 = 0x13;
                  }
                  else {
                    iVar1 = __stricmp(unaff_ESI,"FWHEELS");
                    if (iVar1 == 0) {
                      uVar2 = 0x14;
                    }
                    else {
                      iVar1 = __stricmp(unaff_ESI,"RWHEELS");
                      if (iVar1 == 0) {
                        uVar2 = 0x15;
                      }
                      else {
                        iVar1 = __stricmp(unaff_ESI,"FTYRES");
                        if (iVar1 == 0) {
                          uVar2 = 0x1a;
                        }
                        else {
                          iVar1 = __stricmp(unaff_ESI,"RTYRES");
                          if (iVar1 == 0) {
                            uVar2 = 0x1b;
                          }
                          else {
                            iVar1 = __stricmp(unaff_ESI,"WMIRROR");
                            if (iVar1 == 0) {
                              uVar2 = 9;
                            }
                            else {
                              iVar1 = __stricmp(unaff_ESI,"SEXHAUST");
                              if (iVar1 == 0) {
                                uVar2 = 6;
                              }
                              else {
                                iVar1 = __stricmp(unaff_ESI,"BOOT");
                                if (iVar1 == 0) {
                                  uVar2 = 0xd;
                                }
                                else {
                                  iVar1 = __stricmp(unaff_ESI,"DOOR");
                                  if (iVar1 == 0) {
                                    uVar2 = 0xe;
                                  }
                                  else {
                                    iVar1 = __stricmp(unaff_ESI,"ROOF");
                                    if (iVar1 == 0) {
                                      uVar2 = 0xf;
                                    }
                                    else {
                                      iVar1 = __stricmp(unaff_ESI,"RWING");
                                      if (iVar1 == 0) {
                                        uVar2 = 0xb;
                                      }
                                      else {
                                        iVar1 = __stricmp(unaff_ESI,"FWING");
                                        if (iVar1 == 0) {
                                          uVar2 = 0xc;
                                        }
                                        else {
                                          iVar1 = __stricmp(unaff_ESI,"FCALIPERS");
                                          if (iVar1 == 0) {
                                            uVar2 = 0x16;
                                          }
                                          else {
                                            iVar1 = __stricmp(unaff_ESI,"RCALIPERS");
                                            if (iVar1 == 0) {
                                              uVar2 = 0x17;
                                            }
                                            else {
                                              iVar1 = __stricmp(unaff_ESI,"FDISCS");
                                              if (iVar1 == 0) {
                                                uVar2 = 0x18;
                                              }
                                              else {
                                                iVar1 = __stricmp(unaff_ESI,"RDISCS");
                                                if (iVar1 == 0) {
                                                  uVar2 = 0x19;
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
  return uVar2;
}

