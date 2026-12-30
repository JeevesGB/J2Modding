// FUN_006a0830 at 006a0830

void FUN_006a0830(int param_1,int param_2)

{
  int iVar1;
  char *unaff_ESI;
  char *unaff_EDI;
  
  *unaff_ESI = '\0';
  iVar1 = _strncmp("AuthenticAMD",unaff_EDI,0xc);
  if (iVar1 == 0) {
    if (param_1 == 4) {
      builtin_strncpy(unaff_ESI,"AMD Am486",10);
    }
    else if (param_1 == 5) {
      switch(param_2) {
      case 0:
      case 1:
      case 2:
      case 3:
        builtin_strncpy(unaff_ESI,"AMD K5",7);
        break;
      case 6:
      case 7:
        builtin_strncpy(unaff_ESI,"AMD K6",7);
        break;
      case 8:
        builtin_strncpy(unaff_ESI,"AMD K6-2",9);
        break;
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        builtin_strncpy(unaff_ESI,"AMD K6-3",9);
      }
    }
    else if (param_1 == 6) {
      builtin_strncpy(unaff_ESI,"AMD ATHLON",0xb);
    }
  }
  else {
    iVar1 = _strncmp("GenuineIntel",unaff_EDI,0xc);
    if (iVar1 == 0) {
      switch(param_1) {
      case 4:
        switch(param_2) {
        case 0:
        case 1:
          builtin_strncpy(unaff_ESI,"INTEL 486DX",0xc);
          break;
        case 2:
          builtin_strncpy(unaff_ESI,"INTEL 486SX",0xc);
          break;
        case 3:
          builtin_strncpy(unaff_ESI,"INTEL 486DX2",0xd);
          break;
        case 4:
          builtin_strncpy(unaff_ESI,"INTEL 486SL",0xc);
          break;
        case 5:
          builtin_strncpy(unaff_ESI,"INTEL 486SX2",0xd);
          break;
        case 7:
          builtin_strncpy(unaff_ESI,"INTEL 486DX2E",0xe);
          break;
        case 8:
          builtin_strncpy(unaff_ESI,"INTEL 486DX4",0xd);
        }
        break;
      case 5:
        if (0 < param_2) {
          if (param_2 < 4) {
            builtin_strncpy(unaff_ESI,"INTEL Pentium",0xe);
          }
          else if (param_2 == 4) {
            builtin_strncpy(unaff_ESI,"INTEL Pentium-MMX",0x12);
          }
        }
        break;
      case 6:
        switch(param_2) {
        case 1:
          builtin_strncpy(unaff_ESI,"INTEL Pentium-Pro",0x12);
          break;
        case 3:
        case 5:
          builtin_strncpy(unaff_ESI,"INTEL Pentium-II",0x11);
          break;
        case 6:
          builtin_strncpy(unaff_ESI,"INTEL Celeron",0xe);
          break;
        case 7:
        case 8:
        case 10:
          builtin_strncpy(unaff_ESI,"INTEL Pentium-III",0x12);
        }
        break;
      case 0xf:
        if (param_2 == 0) {
          builtin_strncpy(unaff_ESI,"INTEL Pentium-4",0x10);
        }
      }
    }
    else {
      iVar1 = _strncmp("CyrixInstead",unaff_EDI,0xc);
      if (iVar1 == 0) {
        builtin_strncpy(unaff_ESI,"Cyrix",6);
      }
      else {
        iVar1 = _strncmp("CentaurHauls",unaff_EDI,0xc);
        if (iVar1 == 0) {
          unaff_ESI[0] = 'C';
          unaff_ESI[1] = 'e';
          unaff_ESI[2] = 'n';
          unaff_ESI[3] = 't';
          *(char **)(unaff_ESI + 4) = "rewMate %d";
        }
      }
    }
  }
  if (*unaff_ESI == '\0') {
    unaff_ESI[0] = 'U';
    unaff_ESI[1] = 'n';
    unaff_ESI[2] = 'k';
    unaff_ESI[3] = 'n';
    *(undefined **)(unaff_ESI + 4) = &DAT_006e776f;
  }
  return;
}

