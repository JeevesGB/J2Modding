// FUN_008898d6 at 008898d6

void __thiscall FUN_008898d6(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  WCHAR *pWVar7;
  _FILETIME local_3f4;
  undefined4 local_3ec;
  undefined1 local_3e8 [200];
  undefined1 local_320 [100];
  undefined1 local_2bc [100];
  undefined1 local_258 [512];
  WCHAR local_58;
  short local_56;
  undefined2 local_2c;
  WCHAR local_28 [15];
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_0087ff0c(param_1,FUN_008898c2,FUN_00888aed);
  FUN_0087ff0c(param_1,FUN_008898c2,FUN_00888aed);
  FUN_0087ff0c(param_1,FUN_008898c2,FUN_00888aed);
  *(int *)(param_1 + 0xb4) = param_2;
  puVar6 = param_3;
  puVar1 = (undefined4 *)(param_1 + 0x54);
  for (iVar5 = 0x18; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar1 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar1 + 1;
  }
  *(undefined4 *)(param_1 + 0x2c84) = *(undefined4 *)(&DAT_0043fb90 + param_2 * 0x40);
  puVar6 = (undefined4 *)(param_1 + 0x2c88);
  puVar1 = (undefined4 *)(&DAT_0043fb94 + param_2 * 0x40);
  iVar5 = 0xf;
  do {
    *puVar6 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if ((*(byte *)(param_3 + 7) & 4) == 0) {
    FUN_00887ba1(0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x24),0);
  }
  if ((param_2 == 10) || ((param_3[7] & 0x800) == 0)) {
    FUN_00887ba1(1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x28),0);
  }
  if ((*(int *)(param_1 + 0x54) == *(int *)(DAT_00a7900c + 0x6b0)) &&
     (*(int *)(param_1 + 0x58) == *(int *)(DAT_00a7900c + 0x6b4))) {
    FUN_00887ba1(5);
    FUN_00887ba1(8);
  }
  if (*(int *)(param_1 + 0x54) == 0 && *(int *)(param_1 + 0x58) == 0) {
    FUN_00887ba1(2);
    FUN_00887ba1(3);
    FUN_00887ba1(5);
  }
  iVar5 = FUN_00882296(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
  *(uint *)(param_1 + 0x2cd0) = (uint)(iVar5 == 0);
  iVar5 = *(int *)(param_1 + 0xb4);
  if (iVar5 == 10) {
    *(undefined4 *)(param_1 + 0x2cec) = 0;
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x4b1,0x5dc);
LAB_00889a3f:
    FUN_00881350(param_1 + 0x54,0x10,0);
  }
  else {
    if (((iVar5 != 4) && (iVar5 != 6)) && (((*(byte *)(param_3 + 7) & 8) != 0 || (iVar5 == 5))))
    goto LAB_00889a3f;
    if ((*(byte *)(param_1 + 0x70) & 0x10) == 0) {
      FUN_00880b07(param_1 + 0x54,0x10,0);
    }
  }
  if ((*(short *)(param_1 + 0x76) == -1) || (2000 < *(ushort *)(param_1 + 0x74))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0x2cd4) = uVar2;
  MultiByteToWideChar(0,0,(LPCSTR)(param_1 + 0x7d),-1,local_28,0x10);
  iVar5 = *(int *)(param_1 + 0xb4);
  local_a = 0;
  if (iVar5 == 1) {
    uVar2 = 0x47;
LAB_00889ab5:
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar2);
    pWVar7 = local_28;
LAB_00889ac8:
    FUN_00547c82(local_258,0x100,uVar2,pWVar7);
LAB_00889ade:
    puVar4 = local_258;
  }
  else {
    if (iVar5 == 2) {
      uVar2 = 0x1d;
      goto LAB_00889ab5;
    }
    if (iVar5 == 8) {
      uVar2 = 0xde;
      goto LAB_00889ab5;
    }
    if (iVar5 == 9) {
      uVar2 = 0x9e;
      goto LAB_00889ab5;
    }
    if (iVar5 != 7) {
      if ((iVar5 == 4) || (iVar5 == 6)) {
LAB_00889c27:
        if (*(int *)(param_1 + 0x74) == -0x30000) {
          local_3ec = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
          uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xe9);
          uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xea);
          FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar2,1,&local_3ec,0,0,2);
          *(undefined4 *)(param_1 + 0x2ce8) = 1;
          goto LAB_00889d07;
        }
        local_3ec = 0x17;
        FUN_00554117(*(int *)(param_1 + 0x74),&local_58,&local_3ec);
        local_2c = 0;
        if ((local_58 == L'\0') || ((local_58 == L' ' && (local_56 == 0)))) {
          uVar2 = 0x51;
          goto LAB_00889ceb;
        }
        uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x50);
        pWVar7 = &local_58;
        goto LAB_00889ac8;
      }
      if (iVar5 == 0) {
        if (*(int *)(param_1 + 0x2cd4) != 0) goto LAB_00889c27;
        if ((*(byte *)(param_3 + 7) & 8) != 0) goto LAB_00889ba5;
        local_3ec = 0x17;
        FUN_00554117(*(undefined4 *)(param_1 + 0x74),&local_58,&local_3ec);
        local_2c = 0;
        uVar2 = FUN_00879d31((local_58 == L'\0') + 'L');
        FUN_005433dd(local_258,0x100,uVar2,local_28,&local_58,&DAT_00402c3c);
      }
      else {
LAB_00889ba5:
        if (((iVar5 != 3) || (*(short *)(param_1 + 0x8c) != 0)) ||
           ((*(uint *)(param_1 + 0x70) & 0x804) == 0)) {
          if (iVar5 == 10) {
            uVar2 = FUN_0096e3d6();
            *(undefined4 *)(param_1 + 0x3bc) = uVar2;
            FUN_00942c3e(*(undefined4 *)(*(int *)(param_1 + 0x34) + 4),0);
            FUN_00942c3e(*(undefined4 *)(param_1 + 0x50),1);
            goto LAB_00889d07;
          }
          puVar4 = (undefined1 *)(param_1 + 0x8c);
          goto LAB_00889cfb;
        }
        uVar2 = FUN_00879d31(~(*(uint *)(param_1 + 0x70) >> 5) & 0x40 | 0xa2);
        FUN_005433dd(local_258,0x100,uVar2,local_28);
      }
      goto LAB_00889ade;
    }
    uVar2 = 0x76;
LAB_00889ceb:
    puVar4 = (undefined1 *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar2);
  }
LAB_00889cfb:
  FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0x34) + 4),puVar4);
LAB_00889d07:
  FUN_00887f9c();
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x4b0,10000);
  if (*(int *)(param_1 + 0x54) == 0 && *(int *)(param_1 + 0x58) == 0) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))
              (*(int **)(param_1 + 0xb8),*(undefined1 *)(DAT_00a7900c + 0x6b8),
               *(int *)(param_1 + 0x54),*(int *)(param_1 + 0x58),local_28);
  }
  FileTimeToLocalFileTime((FILETIME *)(param_1 + 100),&local_3f4);
  FUN_0055ba92(*(undefined1 *)(DAT_00a7900c + 0x6b8),local_3f4.dwLowDateTime,
               local_3f4.dwHighDateTime,local_2bc,0x32);
  FUN_0055bac5(*(undefined1 *)(DAT_00a7900c + 0x6b8),local_3f4.dwLowDateTime,
               local_3f4.dwHighDateTime,local_320,0x32);
  FUN_00547c82(local_3e8,100,L"%s\n%s",local_320,local_2bc);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x30),local_3e8);
  FUN_008b71ee(*(undefined4 *)(param_1 + 0x10),0,*(undefined4 *)(param_1 + 0x2c84));
  FUN_008af695(*(undefined4 *)(param_1 + 0x10),0);
  FUN_0045228a();
  return;
}

