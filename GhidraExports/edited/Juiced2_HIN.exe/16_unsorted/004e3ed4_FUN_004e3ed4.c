// FUN_004e3ed4 at 004e3ed4

undefined4 __thiscall FUN_004e3ed4(void *this,int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined3 extraout_var;
  int iVar7;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  char *_Str2;
  undefined4 extraout_ECX;
  char *extraout_ECX_00;
  char *pcVar8;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar7 = *(int *)(param_1 + 0x148);
  iVar4 = FUN_0056a1a0("menu",0);
  piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  iVar5 = FUN_00555d30();
  pcVar8 = "logo";
  puVar6 = FUN_006b94b0((uint *)(iVar5 + 0x110),"logo");
  if (puVar6 == (uint *)0x0) {
    iVar5 = FUN_00555d30();
    pcVar8 = (char *)(iVar5 + 0x110);
  }
  uVar2 = FUN_00460e27(pcVar8);
  FUN_0051a14a(CONCAT31(extraout_var,uVar2) * 100);
  if (iVar7 == 5) {
    if (iVar4 != 0) {
      if (*(int *)((int)this + 0x8c) == 0) {
LAB_004e40a8:
        iVar7 = FUN_00516b31(-1);
        iVar7 = *(int *)(iVar7 + 0x14);
        uVar2 = FUN_00460e27(pcVar8);
        iVar4 = FUN_004e9c7c(-1);
        if (iVar4 + CONCAT31(extraout_var_01,uVar2) * 100 <= iVar7) {
          iVar7 = FUN_00555d30();
          puVar6 = FUN_006b94b0((uint *)(iVar7 + 0x110),"logo");
          if (puVar6 == (uint *)0x0) {
            *(undefined4 *)(piVar1[2] + 0xc) = 0;
            iVar7 = FUN_00555d30();
            pcVar8 = (char *)(iVar7 + 0x110);
            iVar7 = 0;
            _Str2 = extraout_ECX_00;
          }
          else {
            iVar7 = FUN_00555d30();
            _Str2 = (char *)(iVar7 + 0x110);
            iVar7 = __stricmp("logos1",_Str2);
            if (iVar7 == 0) {
              *(undefined4 *)(piVar1[2] + 0xc) = 1;
            }
            else {
              iVar7 = FUN_00555d30();
              _Str2 = (char *)(iVar7 + 0x110);
              iVar7 = __stricmp("logos2",_Str2);
              if (iVar7 == 0) {
                *(undefined4 *)(piVar1[2] + 0xc) = 2;
              }
              else {
                iVar7 = FUN_00555d30();
                _Str2 = (char *)(iVar7 + 0x110);
                iVar7 = __stricmp("logos3",_Str2);
                if (iVar7 == 0) {
                  *(undefined4 *)(piVar1[2] + 0xc) = 3;
                }
                else {
                  iVar7 = FUN_00555d30();
                  _Str2 = (char *)(iVar7 + 0x110);
                  iVar7 = __stricmp("logos4",_Str2);
                  if (iVar7 == 0) {
                    *(undefined4 *)(piVar1[2] + 0xc) = 4;
                  }
                  else {
                    iVar7 = FUN_00555d30();
                    _Str2 = (char *)(iVar7 + 0x110);
                    iVar7 = __stricmp("logos5",_Str2);
                    if (iVar7 == 0) {
                      *(undefined4 *)(piVar1[2] + 0xc) = 5;
                    }
                    else {
                      *(undefined4 *)(piVar1[2] + 0xc) = 6;
                    }
                  }
                }
              }
            }
            iVar7 = 1;
            pcVar8 = "LOGO";
          }
          FUN_00460e5f(_Str2,pcVar8,iVar7);
          iVar7 = FUN_00555d30();
          _strncpy(&DAT_0077f280,(char *)(iVar7 + 0x110),0x20);
          DAT_0077f29f = 0;
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal");
          goto LAB_004e42c3;
        }
        FUN_005520a0(0,0);
        FUN_0040c3eb(local_38);
        FUN_0040c3eb(local_28);
        FUN_0040c436(local_18);
        FUN_005513a0(2,local_18,local_28,local_38,0,0);
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
      }
      else {
        FUN_00555d30();
        iVar7 = FUN_00516b31(-1);
        bVar3 = FUN_0051b18a(extraout_ECX,iVar7);
        if (CONCAT31(extraout_var_00,bVar3) != 0) goto LAB_004e40a8;
        FUN_005520a0(0,0);
        FUN_0040c3eb(local_18);
        FUN_0040c3eb(local_28);
        FUN_0040c436(local_38);
        FUN_005513a0(2,local_38,local_28,local_18,0,0);
        if (local_38[0] != 0) {
          FUN_0056e3b0(local_38[0]);
        }
        local_38[0] = local_18[0];
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
          local_38[0] = local_18[0];
        }
      }
      if (local_38[0] != 0) {
        FUN_0056e3b0(local_38[0]);
      }
      goto joined_r0x004e409d;
    }
  }
  else {
    if (iVar7 != 0xc) goto joined_r0x004e409d;
    if (piVar1[0x69b] == 0) {
      pcVar8 = "mod_decal_opts";
    }
    else {
      FUN_004613ca(piVar1,0);
      pcVar8 = "mod_decal_categ";
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar8);
  }
LAB_004e42c3:
  FUN_005520a0(0,0);
joined_r0x004e409d:
  if (piVar1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  return 1;
}

