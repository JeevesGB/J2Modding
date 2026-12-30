// FUN_008a8e96 at 008a8e96

void __thiscall FUN_008a8e96(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  _SYSTEMTIME local_a8;
  _SYSTEMTIME local_98;
  int *local_88;
  byte local_81;
  char local_80 [100];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined4 local_10;
  undefined2 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_88 = (int *)*param_2;
  iVar2 = FUN_008a85ed();
  iVar3 = DAT_00a7b31c;
  if ((-1 < iVar2) && (*(int *)(param_1 + 8) = DAT_00a7b31c, iVar3 != 0)) {
    if (local_88 == (int *)0x0) goto LAB_008a924a;
    iVar3 = *local_88;
    *(int *)(param_1 + 0x38) = iVar3;
    if (iVar3 != 0) {
      piVar1 = (int *)local_88[2];
      *(int **)(param_1 + 0xc) = piVar1;
      if (piVar1 != (int *)0x0) {
        local_81 = *(byte *)(local_88 + 1);
        if (*piVar1 == 0) {
          GetSystemTime(&local_98);
          local_98.wDay = 0xf;
          SystemTimeToFileTime(&local_98,(LPFILETIME)(*(int *)(param_1 + 0xc) + 0x4cc));
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0xc) + 0x492;
          FUN_00942c3e(*(undefined4 *)(param_1 + 0x5c),0);
          FUN_00942c3e(*(undefined4 *)(param_1 + 0x60),0);
          iVar3 = FUN_009cd4b9();
          *(int *)(param_1 + 0x28) = iVar3;
          if (*(int *)(iVar3 + 0x10) == 0) {
            iVar2 = *(int *)(param_1 + 8);
            *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 0x840);
            *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0x844);
            FUN_009ccfa4();
            FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x1b,100);
          }
          else {
            *(undefined4 *)(param_1 + 0x2c) = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x2c) = 1;
          FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),0);
          FUN_00942c3e(*(undefined4 *)(param_1 + 0x5c),1);
          FUN_00942c3e(*(undefined4 *)(*(int *)(param_1 + 100) + 4),0);
          FUN_00942c3e(*(undefined4 *)(param_1 + 0x60),1);
          FUN_008a85be(0);
          FUN_0087cfb6();
          iVar3 = *(int *)(param_1 + 0xc) + 0x492;
          uVar4 = FUN_008a362d(0x98);
          FUN_0087dcf1((undefined4 *)(param_1 + 0x3c),uVar4,iVar3);
          *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x3c);
        }
        if (*(int *)(*(int *)(param_1 + 8) + 0x848) == 0xb) {
          uVar4 = FUN_008a362d(0x12a);
          FUN_00883e75(*(undefined4 *)(param_1 + 0x4c),uVar4);
          uVar4 = FUN_008a362d(0x129);
          FUN_00883e75(*(undefined4 *)(param_1 + 0x7c),uVar4);
        }
        iVar3 = FUN_009cebd4();
        *(int *)(param_1 + 0x24) = iVar3;
        if ((iVar3 != 0) &&
           (FUN_009c37fc(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x1c),100,0xffffffff),
           *(int *)(param_1 + 0x1c) != 0)) {
          iVar3 = FUN_00543191(0x164);
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0087810a();
          }
          *(int *)(param_1 + 0x20) = iVar3;
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0x3c) = 1;
            *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x3d) = 1;
            if (local_81 == 0) {
              local_81 = FUN_0053c165(*(undefined4 *)(*(int *)(param_1 + 8) + 0x840),
                                      *(undefined4 *)(*(int *)(param_1 + 8) + 0x844));
            }
            StringCbPrintfA(local_80,100,s__xedl_ProfileInfo__d_CountryInfo_00a69754,(uint)local_81)
            ;
            FUN_009c4d83(0xb,local_80);
            iVar3 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x14);
            if (((-1 < iVar3) &&
                (iVar3 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x12,100), -1 < iVar3)) &&
               (iVar3 = FUN_008b799e(*(undefined4 *)(param_1 + 0x38),0,
                                     *(undefined4 *)(param_1 + 0xc)), -1 < iVar3)) {
              FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0x54) + 4),
                           *(int *)(param_1 + 0xc) + 0x412);
              FUN_008a8c21(5,*(int *)(param_1 + 0xc) + 0x410);
              FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 100) + 4),
                           *(undefined4 *)(param_1 + 0x48));
              FUN_00883e75(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x48));
              FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),
                           *(int *)(param_1 + 0xc) + 0x4c2);
              uVar5 = 0;
              do {
                if (iVar3 < 0) goto LAB_008a9236;
                local_10 = 0;
                uVar5 = uVar5 + 1;
                uStack_c = 0;
                iVar3 = FUN_004d9674(&local_10,3,L"%02d",uVar5);
                if (-1 < iVar3) {
                  iVar3 = FUN_008b557f(&local_10);
                }
              } while (uVar5 < 0xc);
              if (-1 < iVar3) {
                GetSystemTime(&local_a8);
                uVar5 = 0;
                do {
                  if (iVar3 < 0) goto LAB_008a9236;
                  local_1c = 0;
                  uStack_18 = 0;
                  uStack_14 = 0;
                  iVar3 = FUN_004d9674(&local_1c,5,&DAT_0043831c,local_a8.wYear + uVar5);
                  if (-1 < iVar3) {
                    iVar3 = FUN_008b557f(&local_1c);
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 < 10);
                if (-1 < iVar3) {
                  FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_008a9236:
  if (local_88 != (int *)0x0) {
    FUN_005431b5(local_88);
  }
LAB_008a924a:
  FUN_0045228a();
  return;
}

