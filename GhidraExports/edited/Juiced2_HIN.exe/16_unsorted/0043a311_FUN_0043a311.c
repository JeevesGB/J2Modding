// FUN_0043a311 at 0043a311

int * FUN_0043a311(int *param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 extraout_ECX;
  char *pcVar7;
  
  piVar2 = param_1;
  param_1[1] = 0x4001;
  *param_1 = (int)CMainUI::vftable;
  FUN_00467c2c(param_1 + 0x15);
  piVar2[0x14] = 0;
  piVar2[2] = 0;
  piVar2[10] = 1;
  piVar2[3] = 0;
  piVar2[0xb] = 0;
  piVar3 = FUN_00571db0();
  piVar3 = (int *)FUN_00401063(0x2b0,0x10,0,0,piVar3);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    param_1 = (int *)(DAT_007a08e8 + 8);
    piVar3 = FUN_0054c7f0(piVar3,(int *)(DAT_007a08e8 + 4),(int *)(DAT_007a08e8 + 0xc),param_1,
                          (int *)(DAT_007a08e8 + 0x24),(int *)(DAT_007a08e8 + 0x14),(void *)0x0,"ui"
                          ,1,1,1);
  }
  piVar2[2] = (int)piVar3;
  if (param_3 == 0) {
    FUN_0043a02e();
  }
  else {
    piVar3 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_00401063(0x20,0x10,0,0,piVar3);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_005710c0(1);
      *puVar4 = CMainUIAsyncInit::vftable;
      puVar4[7] = piVar2;
    }
    FUN_00453954();
    piVar3 = FUN_005715a0();
    FUN_005714c0(*piVar3,(int *)&param_1);
    piVar3 = param_1;
    while (piVar3[4] != 3) {
      Sleep(10);
      FUN_0054ea50((void *)0x0,piVar2[2]);
      FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
    }
    FUN_0056f0d0();
  }
  param_1 = (int *)0x0;
  iVar5 = FUN_00516b31(-1);
  param_3 = FUN_0051b07e(iVar5);
  if ((param_3 != 0) && (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
    if ((*(char *)(iVar5 + 0x10) == '\0') && (*(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0xd0) == 0))
    {
      param_1 = (int *)0x1;
    }
    if ((*(char *)(iVar5 + 0x10) == '\x01') &&
       (*(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0xfc) == 0)) {
      param_1 = (int *)0x1;
    }
  }
  if ((((param_3 != 0) && (param_1 == (int *)0x0)) && (*(char *)(iVar5 + 0x10) != '\x01')) &&
     (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
    piVar2[0x19] = 0;
    iVar5 = FUN_00516b31(-1);
    FUN_0051ac35(extraout_ECX,iVar5);
    FUN_00551ae0(piVar2[2],2,"loadstart");
    return piVar2;
  }
  FUN_004637e5(*(int **)(DAT_007a08e8 + 0x80));
  if ((*(int *)(DAT_007a08e8 + 0x418) == 0) && (*(int *)(DAT_007a08e8 + 0x3c4) != 0)) {
    FUN_004a99a3();
    FUN_004accc4(piVar2 + 0xc);
  }
  else {
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x410) + 8) == 0) {
      if (param_1 == (int *)0x0) {
        pcVar7 = param_2;
        do {
          cVar1 = *pcVar7;
          pcVar7[(int)piVar2 + (0x30 - (int)param_2)] = cVar1;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        goto LAB_0043a539;
      }
      piVar3 = piVar2 + 0xd;
      pcVar7 = "";
      piVar2[0xc] = 0x756e656d;
    }
    else {
      piVar2[0xc] = 0x6f6d6564;
      piVar2[0xd] = 0x74756f5f;
      piVar3 = (int *)((int)piVar2 + 0x3a);
      pcVar7 = "";
      *(undefined2 *)(piVar2 + 0xe) = 0x6f72;
    }
    *(char *)piVar3 = *pcVar7;
  }
LAB_0043a539:
  FUN_00551ae0(piVar2[2],2,(char *)(piVar2 + 0xc));
  FUN_0043a5ff(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0x54));
  puVar4 = (undefined4 *)0x0;
  if (piVar2[2] != 0) {
    FUN_00552300();
  }
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[8] = 0;
  piVar2[9] = 0;
  iVar5 = __stricmp(param_2,"loadstart");
  if (iVar5 != 0) {
    piVar3 = FUN_00571db0();
    puVar6 = (undefined4 *)FUN_00401063(0xfc,0x10,0,0,piVar3);
    if (puVar6 != (undefined4 *)0x0) {
      puVar4 = FUN_004cc471(puVar6,param_4);
    }
    piVar2[0xb] = (int)puVar4;
    FUN_00408529();
  }
  piVar2[0x19] = 0;
  return piVar2;
}

