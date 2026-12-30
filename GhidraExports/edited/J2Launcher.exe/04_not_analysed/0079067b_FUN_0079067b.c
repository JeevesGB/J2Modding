// FUN_0079067b at 0079067b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_0079067b(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  void *pvVar8;
  uint uVar9;
  int unaff_EBP;
  bool bVar10;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 4;
  iVar4 = FUN_007992ea(0x30);
  if (iVar4 == 0) {
LAB_0079087f:
    **(undefined4 **)(unaff_EBP + 8) = 0x19;
  }
  else {
    uVar5 = FUN_007992ea(0x30);
    pcVar6 = (char *)FUN_007905b0(uVar5);
    pcVar7 = pcVar6 + 1;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *(int *)(unaff_EBP + -0x14) = (int)pcVar6 - (int)pcVar7;
    if ((int)pcVar6 - (int)pcVar7 == 0) goto LAB_0079087f;
    pcVar7 = (char *)FUN_007992ea(0x30);
    iVar4 = 6;
    bVar10 = true;
    pcVar6 = s_NOTAG_00c882ac;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar10 = *pcVar7 == *pcVar6;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar10);
    if (bVar10) goto LAB_0079087f;
    iVar4 = FUN_004703c0(0,0,0);
    if ((iVar4 == 0) || ((*(byte *)(iVar4 + 0x19) & 4) != 0)) {
      pvVar8 = operator_new(0x20);
      *(void **)(unaff_EBP + -0x14) = pvVar8;
      iVar4 = thunk_FUN_004e4627(0x80000001,s_Software_SecuROM_ShellExtInstall_00c88284,
                                 unaff_EBP + -0x18);
      if (iVar4 == 0) {
        iVar4 = (*DAT_00cc7742)(*(undefined4 *)(unaff_EBP + -0x18),0,0,0,
                                *(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x1c);
        if (iVar4 != 0) {
          *(undefined1 **)(unaff_EBP + -0x14) = &DAT_00c7d8e4;
        }
      }
      iVar4 = 2;
      bVar10 = true;
      pcVar7 = *(char **)(unaff_EBP + -0x14);
      pcVar6 = &DAT_00c7d984;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar10 = *pcVar7 == *pcVar6;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar10);
      if (bVar10) {
        *(undefined1 *)(unaff_EBP + -0xd) = 0;
      }
      else {
        FUN_0079958d();
        *(undefined4 *)(unaff_EBP + -4) = 0;
        FUN_007997ba(0x67,FUN_007905f6,0);
        bVar2 = FUN_00829dd2();
        *(byte *)(unaff_EBP + -0xd) = (bVar2 ^ 0xff) & 1;
        uVar9 = FUN_00829dd2();
        if ((uVar9 & 2) != 0) {
          iVar4 = thunk_FUN_004e4627(0x80000001,s_Software_SecuROM_ShellExtInstall_00c88284,
                                     unaff_EBP + -0x18);
          if (iVar4 == 0) {
            uVar5 = FUN_00489380(unaff_EBP + -0x1430,s_CmdLineExtInstWrapper__InstallDi_00c881f8,
                                 s_Software_SecuROM_ShellExtInstall_00c88284);
            *(undefined1 *)(unaff_EBP + -4) = 2;
LAB_007907fa:
            FUN_004e1a89(uVar5);
            *(undefined1 *)(unaff_EBP + -4) = 0;
            if (*(int *)(unaff_EBP + -0x30) != 0) {
              _free(*(void **)(unaff_EBP + -0x30));
            }
          }
          else {
            iVar4 = thunk_FUN_004e46eb(0x80000001,s_Software_SecuROM_ShellExtInstall_00c88284,
                                       unaff_EBP + -0x18);
            if (iVar4 != 0) {
              uVar5 = FUN_00489380(unaff_EBP + -0x1430,s_CmdLineExtInstWrapper__InstallDi_00c88240,
                                   s_Software_SecuROM_ShellExtInstall_00c88284);
              *(undefined1 *)(unaff_EBP + -4) = 1;
              goto LAB_007907fa;
            }
          }
          iVar4 = (*DAT_00cc7756)(*(undefined4 *)(unaff_EBP + -0x18),0,1,&DAT_00c7d984,2);
          if (iVar4 != 0) {
            uVar5 = FUN_00489380(unaff_EBP + -0x1430,s_CmdLineExtInstWrapper__InstallDi_00c881b8,
                                 s_Software_SecuROM_ShellExtInstall_00c88284);
            *(undefined1 *)(unaff_EBP + -4) = 3;
            FUN_004e1a89(uVar5);
            *(undefined1 *)(unaff_EBP + -4) = 0;
            if (*(int *)(unaff_EBP + -0x30) != 0) {
              _free(*(void **)(unaff_EBP + -0x30));
            }
          }
        }
        FUN_0079959e();
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_0079959e();
      }
      _free(*(void **)(unaff_EBP + -0x14));
      uVar3 = *(undefined1 *)(unaff_EBP + -0xd);
      goto LAB_0079088a;
    }
    **(undefined4 **)(unaff_EBP + 8) = 0x18;
  }
  uVar3 = 0;
LAB_0079088a:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

