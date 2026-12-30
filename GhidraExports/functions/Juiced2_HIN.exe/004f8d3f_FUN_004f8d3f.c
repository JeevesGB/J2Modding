// FUN_004f8d3f at 004f8d3f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f8d3f(int *param_1,char *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined3 extraout_var_00;
  int iVar3;
  void *this;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int extraout_ECX_01;
  void *this_00;
  undefined4 extraout_ECX_02;
  void *extraout_ECX_03;
  void *pvVar4;
  int extraout_ECX_04;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  void *local_c;
  int *local_8;
  
  pcVar7 = param_2;
  local_8 = *(int **)(param_2 + 0x34);
  pcVar5 = *(char **)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if ((*param_1 != 0) && (*(int *)(*(int *)(param_2 + 0x2c) + 0x4c) == 0)) {
    param_2 = (char *)0x0;
    pcVar5 = param_2;
  }
  param_2 = pcVar5;
  FUN_004f9607((int)pcVar7);
  if ((*(int *)(DAT_007a08e8 + 0x41c) != 4) && (*(int *)(DAT_007a08e8 + 0x41c) != 6)) {
    FUN_00408cd6();
    bVar1 = FUN_0054c140();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return;
    }
    iVar2 = FUN_0040119c();
    if (iVar2 != 0) {
      FUN_00408cd6();
      iVar2 = FUN_0040119c();
      iVar2 = FUN_0056b3d0(iVar2);
      if (iVar2 == 0) {
        return;
      }
    }
  }
  pcVar5 = param_2;
  if (0.2 < (float)param_2) {
    pcVar5 = (char *)0x3e4ccccd;
  }
  if ((param_1[0xf] != 0) &&
     ((*(int *)(pcVar7 + 0x40) == -1 ||
      ((int)(*(float *)(*(int *)(pcVar7 + 0x2c) + 0x44) * *(float *)(pcVar7 + 0x34)) <
       *(int *)(pcVar7 + 0x40))))) {
    *(float *)(pcVar7 + 0x34) =
         (*(float *)(*(int *)(pcVar7 + 0x2c) + 0x40) /
         (*(float *)(*(int *)(pcVar7 + 0x2c) + 0x44) * 0.033333335)) * (float)pcVar5 +
         *(float *)(pcVar7 + 0x34);
  }
  if (((*(float *)(pcVar7 + 0x34) < *(float *)(pcVar7 + 0x38)) ||
      (*(float *)(pcVar7 + 0x38) <= (float)local_8)) && (param_1[0xf] != 0))
  goto switchD_004f8e74_caseD_7;
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
  pvVar4 = this;
  switch(*(undefined4 *)(pcVar7 + 0x3c)) {
  case 1:
    FUN_00408e32(2);
    FUN_0051cd7f();
    break;
  case 2:
    FUN_00408e32(3);
    if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
      FUN_004044da(*(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x5c) * 2.0);
    }
    FUN_0051c90b(0);
    break;
  case 3:
    FUN_004152a3(this,"GridPreview_BetCamera",1,0,0);
    break;
  case 4:
    FUN_00408e32(9);
    iVar2 = *(int *)(DAT_007a08e8 + 0x3dc);
    *(undefined4 *)(iVar2 + 0xe0) = DAT_0078f290;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    *(undefined4 *)(iVar2 + 0xdc) = 0x3e4ccccd;
    FUN_0051b6fc();
    FUN_004f435b();
    FUN_0051cad1();
    FUN_0051b652(*(undefined4 **)(DAT_007992bc + 0x3c));
    break;
  case 5:
    FUN_00408e32(10);
    iVar2 = *(int *)(DAT_007a08e8 + 0x3dc);
    *(undefined4 *)(iVar2 + 0xe0) = DAT_0078f290;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    *(undefined4 *)(iVar2 + 0xdc) = 0x3e4ccccd;
    FUN_004f435b();
    FUN_0051ccb1();
    FUN_00519711(*(int **)(DAT_007992bc + 0x40));
    break;
  case 8:
    FUN_0041c3f1();
    break;
  case 9:
    FUN_0040c3a8();
    FUN_00639400(local_8,(int *)&param_2,"Tunnel",0,2,3);
    FUN_005c5950(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8),(int *)&param_2);
    FUN_005c5660();
    FUN_00409b96((void *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124),(int)local_c);
    FUN_0056f0d0();
    FUN_004152a3(this_00,"DNA_EyeToMainMenu",0,0,0);
    goto LAB_004f91cb;
  case 10:
    FUN_0040c3a8();
    FUN_00639400(local_8,(int *)&param_2,"Tunnel",0,2,3);
    FUN_005c5950(*(int *)(*(int *)(DAT_007a0a7c + 8) + 8),(int *)&param_2);
    FUN_005c5660();
    FUN_00409b96((void *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124),(int)local_c);
    FUN_0056f0d0();
    FUN_005c5f40(extraout_ECX_02,"DJ_DNASTRAND1",(int)local_18);
    FUN_0042b278(local_10);
    if (local_c != (void *)0x0) {
      *(uint *)((int)local_c + 0x148) = *(uint *)((int)local_c + 0x148) | 0x40;
    }
    FUN_004152a3(local_c,"SplitScreen_SelectCar",0,0,0);
    FUN_0042a282((int)local_10);
    FUN_0042a282((int)local_18);
LAB_004f91cb:
    FUN_0040c332((int *)&param_2);
    FUN_0040c332((int *)&local_8);
    break;
  case 0xb:
    if (*(int *)(DAT_007a08e8 + 0x418) == 1) {
      *(int *)(DAT_007a08e8 + 0x418) = 0;
    }
    else {
      FUN_004d40a4();
    }
    break;
  case 0xc:
    _DAT_0077fc7c = 0;
    break;
  case 0xd:
    if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
      FUN_004044da(*(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x5c));
    }
    FUN_0051e26d((uint)(*(int *)(DAT_007a08e8 + 0x434) != 0));
    FUN_0040832a(0);
    if (*(int *)((int)*(void **)(DAT_007992bc + 100) + 0x884) == 0) {
      FUN_005182fd(*(void **)(DAT_007992bc + 100));
    }
    break;
  case 0xe:
    if (*(int *)(DAT_007a08e8 + 0x4f0) != 0) {
      FUN_00408529();
      FUN_004ccfc6();
      pvVar4 = extraout_ECX_03;
    }
    FUN_004152a3(pvVar4,"StartToMain",0,0,0);
    pcVar5 = *(char **)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
    param_2 = pcVar5;
    if (pcVar5 != (char *)0x0) {
      FUN_0056f0c0();
      FUN_005b06e0(*(void **)(pcVar5 + 0x24),0x461c4000);
    }
    if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c) + 0x5c) + 0x14) == 0) {
      iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c);
      iVar3 = *(int *)(iVar2 + 0x5c);
      pvVar4 = *(void **)(iVar2 + 8);
      FUN_004fefb2(pvVar4,iVar3 + 0x14,*(undefined4 **)((int)pvVar4 + 8),*(int **)(iVar3 + 8),
                   *(int **)(iVar3 + 0xc),0,0);
      iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c) + 0x5c) + 0x14);
      if (iVar2 != 0) {
        FUN_0056f0c0();
      }
      FUN_00459b5c(*(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c) + 0x30),iVar2);
      FUN_004f1a45(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c) + 0x5c),
                   (undefined1 *)0x1d,0,DAT_0078f290);
    }
    FUN_0040c332((int *)&param_2);
    break;
  case 0xf:
    if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
      FUN_004044da(*(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x5c));
    }
    FUN_0040832a(0);
    if (*(int *)((int)*(void **)(DAT_007992bc + 100) + 0x884) == 0) {
      FUN_005182fd(*(void **)(DAT_007992bc + 100));
    }
    break;
  case 0x10:
    FUN_004f5b1f();
    FUN_00420b0a();
    *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xd8) = 0x3f800000;
    FUN_0042019f();
    FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),1,1,0);
    pvVar4 = extraout_ECX;
  case 6:
    if ((*(int *)(DAT_007a08e8 + 0x434) == 0) ||
       (iVar2 = FUN_00516b31(-1), pvVar4 = extraout_ECX_00, *(int *)(iVar2 + 0x960) != 0)) {
      FUN_004f993d(pvVar4);
      FUN_004c6129();
    }
    else {
      *(int *)(pcVar7 + 0x40) =
           (int)(*(float *)(*(int *)(pcVar7 + 0x2c) + 0x44) * *(float *)(pcVar7 + 0x34)) + 1;
      FUN_004f993d(extraout_ECX_00);
      FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),1,1,0);
      FUN_004c7274();
    }
    if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
      FUN_0052e530(0,0x41a00000,DAT_007967f8);
    }
    break;
  case 0x11:
    FUN_00408e32(0xb);
    FUN_00417cd4();
    FUN_0042019f();
    FUN_00426119();
    FUN_00426499();
    FUN_00426119();
    FUN_00420b7f();
    iVar2 = (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x48))();
    if (iVar2 != 0) {
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x48))();
      FUN_0041d7c4();
    }
  }
switchD_004f8e74_caseD_7:
  if (param_1[0xf] == 0) {
    pcVar7[0x34] = -0x33;
    pcVar7[0x35] = -0x34;
    pcVar7[0x36] = -0x74;
    pcVar7[0x37] = '?';
  }
  if ((((*(int *)(DAT_007a08e8 + 0x434) != 0) && (*(int *)(pcVar7 + 0x40) != -1)) &&
      ((*(int *)(pcVar7 + 0x3c) == 6 || (*(int *)(pcVar7 + 0x3c) == 0x10)))) &&
     ((bVar1 = FUN_004c6e30(), CONCAT31(extraout_var_00,bVar1) == 0 ||
      (iVar2 = FUN_004c6f86(), iVar2 != 0)))) {
    iVar2 = DAT_007a08e8;
    pcVar7[0x40] = -1;
    pcVar7[0x41] = -1;
    pcVar7[0x42] = -1;
    pcVar7[0x43] = -1;
    FUN_00420333(*(int *)(iVar2 + 0x48),0,1,0);
    FUN_004c6129();
    iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38);
    param_1 = *(int **)(iVar2 + 0x48);
    iVar3 = extraout_ECX_01;
    if (param_1 != *(int **)(iVar2 + 0x4c)) {
      do {
        FUN_004872c2(iVar3);
        param_1 = param_1 + 1;
        iVar3 = extraout_ECX_04;
      } while (param_1 != *(int **)(iVar2 + 0x4c));
    }
  }
  if (1.0 <= *(float *)(pcVar7 + 0x34)) {
    if (*(int *)(pcVar7 + 0x3c) == 0x10) {
      iVar2 = *(int *)(DAT_007a08e8 + 0x48);
      iVar3 = FUN_0040182e();
      if (iVar3 != 0) {
        FUN_00420333(iVar2,0,1,0);
      }
    }
    if (*(int *)(pcVar7 + 0x3c) == 7) {
      *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x54) + 0x10) = 9;
    }
    if (*(int *)(pcVar7 + 0x28) != 0) {
      FUN_004098d0(0);
    }
    FUN_004f9607((int)pcVar7);
    pcVar5 = pcVar7 + 0x44;
    iVar2 = __stricmp(pcVar5,"none");
    if (iVar2 != 0) {
      uVar6 = 1;
      iVar2 = FUN_00408cd6();
      FUN_00551ae0(iVar2,uVar6,pcVar5);
    }
    FUN_00408cd6();
    FUN_00550b10(pcVar7);
  }
  return;
}

