// FUN_008c4641 at 008c4641

void __thiscall FUN_008c4641(int param_1,int *param_2,undefined4 *param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined1 local_68 [20];
  int local_54;
  undefined4 local_50;
  uint local_4c;
  short *local_48;
  undefined2 local_44;
  undefined1 local_42 [58];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *param_3 = 0;
  local_54 = param_1;
  if ((*param_2 == 0xd) && (param_2[1] == *(int *)(param_1 + 0xc))) {
    local_48 = (short *)FUN_0088f1f8(*(int *)(param_1 + 0xc));
    if (local_48 != (short *)0x0) {
      psVar2 = local_48;
      do {
        sVar1 = *psVar2;
        psVar2 = psVar2 + 1;
      } while (sVar1 != 0);
      local_4c = (int)psVar2 - (int)(local_48 + 1) >> 1;
      iVar3 = FUN_0093e754(*(undefined4 *)(param_1 + 0xc),L"TextLimit",&local_50);
      if (-1 < iVar3) {
        FUN_0093ce6c(local_68);
        FUN_0093cf48(local_68,(-(uint)(local_4c != 0) & 0xffffffe7) + 0x1e);
        iVar3 = FUN_00942338(*(undefined4 *)(param_1 + 0xc),local_50,0,local_68);
        if ((-1 < iVar3) && (5 < local_4c)) {
          iVar3 = FUN_00885160(*(undefined4 *)(param_1 + 0xc),0);
          if ((-1 < iVar3) && (local_4c == 0x19)) {
            local_44 = 0;
            memset(local_42,0,0x3a);
            iVar3 = FUN_008c3d1f(&local_44,0x1e,local_48,5);
            if (-1 < iVar3) {
              iVar3 = FUN_008c3d1f(&local_44,0x1e,&DAT_0044da24,1);
              if (-1 < iVar3) {
                iVar3 = FUN_008c3d1f(&local_44,0x1e,local_48 + 5,5);
                if (-1 < iVar3) {
                  iVar3 = FUN_008c3d1f(&local_44,0x1e,&DAT_0044da24,1);
                  if (-1 < iVar3) {
                    iVar3 = FUN_008c3d1f(&local_44,0x1e,local_48 + 10,5);
                    if (-1 < iVar3) {
                      iVar3 = FUN_008c3d1f(&local_44,0x1e,&DAT_0044da24,1);
                      if (-1 < iVar3) {
                        iVar3 = FUN_008c3d1f(&local_44,0x1e,local_48 + 0xf,5);
                        if (-1 < iVar3) {
                          iVar3 = FUN_008c3d1f(&local_44,0x1e,&DAT_0044da24,1);
                          if (-1 < iVar3) {
                            iVar3 = FUN_008c3d1f(&local_44,0x1e,local_48 + 0x14,5);
                            if (-1 < iVar3) {
                              FUN_008c42d0(&local_44);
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
        FUN_0093d24e(local_68);
      }
    }
  }
  FUN_0045228a();
  return;
}

