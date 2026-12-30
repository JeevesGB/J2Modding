// FUN_004681ab at 004681ab

undefined4 FUN_004681ab(void)

{
  int iVar1;
  char *unaff_ESI;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = __stricmp(unaff_ESI,"NITRO");
  if (iVar1 == 0) {
    uVar2 = 4;
  }
  else {
    iVar1 = __stricmp(unaff_ESI,"EXHAUST");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = __stricmp(unaff_ESI,"INDUCTION");
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        iVar1 = __stricmp(unaff_ESI,"INTERCOOLER");
        if (iVar1 == 0) {
          uVar2 = 6;
        }
        else {
          iVar1 = __stricmp(unaff_ESI,"TRANSMISSION");
          if (iVar1 == 0) {
            uVar2 = 2;
          }
          else {
            iVar1 = __stricmp(unaff_ESI,"AIRRAM");
            if (iVar1 == 0) {
              uVar2 = 5;
            }
            else {
              iVar1 = __stricmp(unaff_ESI,"SPARKPLUGS");
              if (iVar1 == 0) {
                uVar2 = 7;
              }
              else {
                iVar1 = __stricmp(unaff_ESI,"GASKETS");
                if (iVar1 == 0) {
                  uVar2 = 8;
                }
                else {
                  iVar1 = __stricmp(unaff_ESI,"SUSPENSION");
                  if (iVar1 == 0) {
                    uVar2 = 9;
                  }
                  else {
                    iVar1 = __stricmp(unaff_ESI,"BRAKES");
                    if (iVar1 == 0) {
                      uVar2 = 10;
                    }
                    else {
                      iVar1 = __stricmp(unaff_ESI,"TYRES");
                      if (iVar1 == 0) {
                        uVar2 = 0xb;
                      }
                      else {
                        iVar1 = __stricmp(unaff_ESI,"BASIC");
                        if (iVar1 == 0) {
                          uVar2 = 0xc;
                        }
                        else {
                          iVar1 = __stricmp(unaff_ESI,"INTERIORSTRIP");
                          if (iVar1 == 0) {
                            uVar2 = 0xd;
                          }
                          else {
                            iVar1 = __stricmp(unaff_ESI,"REMOVELUXURYITEMS");
                            if (iVar1 == 0) {
                              uVar2 = 0xe;
                            }
                            else {
                              iVar1 = __stricmp(unaff_ESI,"REPLACEGLASS");
                              if (iVar1 == 0) {
                                uVar2 = 0xf;
                              }
                              else {
                                iVar1 = __stricmp(unaff_ESI,"CARBONFIBREBONNET");
                                if (iVar1 == 0) {
                                  uVar2 = 0x10;
                                }
                                else {
                                  iVar1 = __stricmp(unaff_ESI,"CARBONFIBREROOF");
                                  if (iVar1 == 0) {
                                    uVar2 = 0x11;
                                  }
                                  else {
                                    iVar1 = __stricmp(unaff_ESI,"ENGINELIGHTEN");
                                    if (iVar1 == 0) {
                                      uVar2 = 0x12;
                                    }
                                    else {
                                      FUN_004320d2();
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

