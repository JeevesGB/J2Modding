// FUN_00505761 at 00505761

void FUN_00505761(undefined4 *param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_230;
  undefined4 *local_22c;
  LPVOID local_228;
  undefined4 *local_224;
  HANDLE local_220;
  uint local_21c;
  DWORD local_218;
  DWORD local_214;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_22c = param_1;
  if (param_2 == 0) {
    param_2 = FUN_005440a4();
  }
  local_214 = FUN_005056d2(param_2,0,&local_220);
  if (-1 < (int)local_214) {
    local_230 = 0;
    local_21c = 0;
    local_218 = 0;
    BVar1 = ReadFile(local_220,&local_230,2,&local_218,(LPOVERLAPPED)0x0);
    if ((BVar1 == 0) ||
       (BVar1 = ReadFile(local_220,&local_21c,2,&local_218,(LPOVERLAPPED)0x0), BVar1 == 0)) {
      local_214 = GetLastError();
      if (0 < (int)local_214) {
        local_214 = local_214 & 0xffff | 0x80070000;
      }
    }
    else {
      local_228 = (LPVOID)FUN_00543191(local_21c & 0xffff);
      if (local_228 == (LPVOID)0x0) {
        local_214 = 0x8007000e;
      }
      else {
        BVar1 = ReadFile(local_220,local_228,local_21c & 0xffff,&local_218,(LPOVERLAPPED)0x0);
        if ((BVar1 == 0) || (local_218 != (local_21c & 0xffff))) {
          local_214 = GetLastError();
          if (0 < (int)local_214) {
            local_214 = local_214 & 0xffff | 0x80070000;
          }
        }
        else {
          local_224 = (undefined4 *)0x0;
          local_214 = FUN_004f73ef(local_228,local_21c & 0xffff,&local_224,&local_218);
          if ((int)local_214 < 0) {
            iVar2 = FUN_005055d6(param_2,local_210);
            if (-1 < iVar2) {
              DeleteFileW(local_210);
            }
          }
          else {
            puVar3 = local_224;
            for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
              *param_1 = *puVar3;
              puVar3 = puVar3 + 1;
              param_1 = param_1 + 1;
            }
            *(undefined1 *)param_1 = *(undefined1 *)puVar3;
            *(undefined1 *)((int)local_22c + 0x1d) = 0;
            FUN_005430c2(local_224);
          }
        }
        FUN_005431b5(local_228);
      }
    }
    Ordinal_5251(local_220);
  }
  FUN_0045228a();
  return;
}

