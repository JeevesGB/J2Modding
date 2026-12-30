// FUN_00550b36 at 00550b36

void FUN_00550b36(uint *param_1,int param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  DWORD DVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  uint local_3f8;
  uint local_3f4;
  undefined2 local_3f0;
  undefined2 local_3ee;
  undefined4 local_3ec;
  undefined4 local_3e8;
  uint local_3e4;
  int local_3e0;
  uint local_3dc;
  undefined2 local_3d8;
  undefined2 local_3d6;
  uint local_3d4;
  int local_3d0 [69];
  int local_2bc;
  int local_2a4;
  undefined1 local_29c [4];
  undefined1 local_298 [260];
  undefined2 local_194 [4];
  CHAR local_18c [260];
  undefined1 local_88 [10];
  undefined1 local_7e [118];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar1 = param_1 + 0x12;
  local_3d0[0] = 0;
  local_3e8 = 0;
  local_18c[0] = '\0';
  if ((*puVar1 == 0) && (iVar2 = FUN_0054d64f(puVar1), iVar2 < 0)) goto LAB_00551096;
  iVar2 = FUN_0054e47e(*puVar1);
  if (-1 < iVar2) {
    local_3e4 = 0;
    FUN_0054e90a();
    FUN_0054d8a0();
    uVar7 = param_1[0x90];
    local_3d4 = uVar7 & 0xf;
    iVar2 = FUN_0054d9a7(param_1[0x13]);
    uVar7 = uVar7 | (-(uint)(iVar2 != 0) & 0xffffffc0) + 0x40;
    pcVar3 = "\\??\\%s:";
    if (param_2 == 0) {
      pcVar3 = "\\System??\\%s:";
    }
    local_3dc = uVar7;
    FUN_00547ca0(local_88,0x80,pcVar3,param_1 + 1);
    iVar2 = FUN_0054efa2(*param_1,puVar1,param_1[0x97],0,uVar7,*puVar1,local_29c);
    if (-1 < iVar2) {
      local_3ec = 0;
      local_3f0 = 0;
      local_3ee = 0;
      FUN_0054e3a6(local_18c,0x104,1);
      FUN_009757fe(&local_3f0,local_18c);
      local_3ee = 0x104;
      iVar2 = FUN_00975834(&local_3f0,local_194);
      if (-1 < iVar2) {
        FUN_0054d4db(&local_3f0);
        local_3e0 = FUN_0054d948(&local_3f0);
        iVar2 = FUN_0054dfe6(local_3d4,local_3e0,&local_3e4);
        if (-1 < iVar2) {
          if ((local_3e0 != 0) && (local_3d4 == 2)) {
            if ((local_3dc & 0x40) == 0) {
              DeleteFileA(local_18c);
              local_3e0 = 0;
              local_3e4 = 1;
            }
            else {
              iVar2 = -0x7ff8fffb;
            }
          }
          if (-1 < iVar2) {
            if (local_3e0 == 0) {
LAB_00550e2b:
              if (iVar2 < 0) goto LAB_00551005;
            }
            else {
              iVar2 = FUN_0054d5bb(*puVar1);
              if (iVar2 == 0) {
                iVar2 = -0x7ff8fb71;
                goto LAB_00550e2b;
              }
              FUN_00547ca0(local_18c,0x104,&DAT_00402220,iVar2,local_298);
              if (param_1[0x97] == 0x1f8) {
                local_3f8 = param_1[0x60];
                local_3f4 = param_1[0x61];
              }
              else if (*param_1 < 4) {
                FUN_0053bdeb(*param_1,1,&local_3f8);
              }
              else {
                local_3f8 = 0;
                local_3f4 = 0;
              }
              iVar2 = FUN_0055081d(local_18c,local_3d0,local_3dc,param_1[0x13],param_2,local_88,
                                   param_1[0x93] >> 0xc,local_3f8,local_3f4,*puVar1,param_1[0x92],
                                   &local_3e0);
              if (iVar2 < 0) {
                if (((local_3e0 == 0) && (local_3d0[0] == 0)) && (local_3d4 == 4)) {
                  DeleteFileA(local_18c);
                  iVar2 = 1;
                  local_3e4 = 1;
                }
                goto LAB_00550e2b;
              }
              local_3e8 = 2;
            }
            if ((local_3e4 & 1) != 0) {
              if ((local_3dc & 0x40) == 0) {
                uVar4 = 0;
                if (((param_2 == 0) || ((local_3dc & 0x4000000) != 0)) || (param_1[0x13] == 0x10000)
                   ) {
                  uVar4 = 1;
                }
                iVar2 = FUN_0054d85e(uVar4,param_1[0x93],param_1[0x94],param_1[0x95]);
                if ((-1 < iVar2) &&
                   (iVar2 = FUN_0054efa2(*param_1,puVar1,param_1[0x97],0,local_3dc,*puVar1,
                                         extraout_ECX), -1 < iVar2)) {
                  local_3d0[0] = local_2bc;
                  iVar2 = thunk_FUN_005453b2();
                  if ((iVar2 == 0) && ((iVar2 = FUN_00547355(), iVar2 == 0 || (DAT_00a710c8 != 3))))
                  {
                    iVar2 = FUN_0054d503(local_88,local_3d0[0] + 0x975c);
                    if (-1 < iVar2) {
                      local_3e8 = 1;
                      goto LAB_00550f33;
                    }
                    if (iVar2 == -0x7ff8ff49) {
                      iVar2 = -0x7ff8ffcc;
                    }
                  }
                  else {
                    iVar2 = -0x7ff8fb39;
                  }
                  FUN_005505f7(local_3d0[0],0);
                  goto LAB_00550f33;
                }
              }
              else {
                iVar2 = -0x7ff8fffb;
LAB_00550f33:
                if (-1 < iVar2) goto LAB_00551005;
              }
              if (local_2a4 != 0) {
                local_194[0] = 0;
                local_298[0] = 0;
                iVar5 = FUN_0054efa2(*param_1,puVar1,param_1[0x97],local_2a4 << 8,0,*puVar1,
                                     local_29c);
                if (-1 < iVar5) {
                  local_3d4 = 0;
                  local_3d8 = 0;
                  local_3d6 = 0;
                  FUN_0054e3a6(local_18c,0x104,1);
                  FUN_009757fe(&local_3d8,local_18c);
                  local_3d6 = 0x104;
                  iVar5 = FUN_00975834(&local_3d8,local_194);
                  if (-1 < iVar5) {
                    FUN_0054d4db(&local_3d8);
                    iVar5 = FUN_0054d994(&local_3d8);
                    if (-1 < iVar5) {
                      FUN_0055b9af(&local_3d8);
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
LAB_00551005:
  FUN_0054e4ea(*puVar1);
  iVar5 = local_3d0[0];
  if (((local_3d0[0] != 0) && (-1 < iVar2)) && (param_1[0x13] == 2)) {
    DVar6 = GetCurrentThreadId();
    FUN_00547ca0(local_88,0x80,"\\System??\\xgic%08x:",DVar6);
    iVar2 = FUN_0054d503(local_88,iVar5 + 0x975c);
    if (-1 < iVar2) {
      FUN_005386f9(0xfb,0xb0005,0,local_7e,0x76);
      FUN_0054d51d(local_88);
    }
  }
  *param_3 = local_3e8;
  if ((undefined4 *)param_1[0x91] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[0x91] = local_3e8;
  }
LAB_00551096:
  FUN_0045228a();
  return;
}

