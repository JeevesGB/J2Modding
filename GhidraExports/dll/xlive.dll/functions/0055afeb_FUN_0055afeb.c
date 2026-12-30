// FUN_0055afeb at 0055afeb

void FUN_0055afeb(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  STRSAFE_PCNZWCH pwVar1;
  int iVar2;
  HRESULT HVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  STRSAFE_PCNZWCH local_424;
  undefined4 local_420;
  size_t local_41c;
  undefined1 local_418 [520];
  ushort local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*param_1 != '\0') {
    iVar2 = FUN_0097518d(param_1,&local_424);
    pwVar1 = local_424;
    uVar6 = 0;
    if (iVar2 == 0) {
      HVar3 = StringCchLengthW(local_424,0x7fffffff,&local_41c);
      if (HVar3 == 0) {
        if (local_41c != 0) {
          do {
            if (pwVar1[uVar6] == L'\\') break;
            uVar6 = uVar6 + 1;
          } while (uVar6 < local_41c);
        }
        lVar4 = StringCchCopyNW(local_210,0x104,(ushort *)pwVar1,uVar6);
        if (lVar4 == 0) {
          local_420 = 0;
          iVar2 = FUN_00975cf7(local_210);
          if (iVar2 == 0) {
            if (uVar6 < local_41c) {
              iVar2 = FID_conflict__StringCchCopyW_12(local_418,0x104,local_424 + uVar6 + 1);
              if (iVar2 == 0) {
                local_41c = 0;
                iVar2 = FUN_00975cf7(local_418);
                if (iVar2 == 0) {
                  uVar5 = FUN_00975c74();
                  *param_2 = uVar5;
                  uVar5 = FUN_00975c74();
                  *param_3 = uVar5;
                }
                FUN_00975c7a();
              }
            }
            else {
              uVar5 = FUN_00975c74();
              *param_2 = uVar5;
              *param_3 = 0;
            }
          }
          FUN_00975c7a();
        }
      }
      if (local_424 != (STRSAFE_PCNZWCH)0x0) {
        FUN_005431b5(local_424);
      }
    }
  }
  FUN_0045228a();
  return;
}

