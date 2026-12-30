// FUN_0092f2c0 at 0092f2c0

void __fastcall FUN_0092f2c0(int param_1)

{
  uint uVar1;
  int iVar2;
  char *_Str1;
  int iVar3;
  uint uVar4;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined1 local_14 [4];
  byte local_10;
  byte local_f;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = 0;
  local_24 = 0;
  if (0xb < *(uint *)(param_1 + 0x1c)) {
    iVar2 = FUN_009324c0(param_1 + 0x14,0,0xc,local_14);
    if (((-1 < iVar2) &&
        (local_18 = (int)(short)((ushort)local_10 << 8) | (uint)local_f, local_18 - 3 < 0x1e)) &&
       (iVar2 = FUN_009323d7(param_1 + 0x14,0xc,local_18 << 4,&local_1c), -1 < iVar2)) {
      if (0 < (int)local_18) {
        iVar2 = 0;
        do {
          _Str1 = (char *)(local_1c + iVar2);
          uVar4 = CONCAT31(CONCAT21(CONCAT11(_Str1[8],_Str1[9]),_Str1[10]),_Str1[0xb]);
          iVar3 = strncmp(_Str1,"glyf",4);
          uVar1 = uVar4;
          if ((iVar3 != 0) && (uVar1 = local_20, local_24 < uVar4)) {
            local_24 = uVar4;
          }
          local_20 = uVar1;
          iVar2 = iVar2 + 0x10;
          local_18 = local_18 - 1;
        } while (local_18 != 0);
        if (local_20 != 0) {
          if (local_20 < local_24) {
            *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
            iVar2 = FUN_009323d7(param_1 + 0x14,0,*(undefined4 *)(param_1 + 0x1c),param_1 + 0x20);
            if (iVar2 < 0) {
              *(undefined4 *)(param_1 + 0x28) = 0;
            }
            else {
              *(undefined4 *)(param_1 + 0x2c) = 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x2c) = 0;
            *(uint *)(param_1 + 0x28) = local_20;
            iVar2 = FUN_009323d7(param_1 + 0x14,0,local_20,(undefined4 *)(param_1 + 0x20));
            if (iVar2 < 0) {
              *(undefined4 *)(param_1 + 0x20) = 0;
            }
          }
        }
      }
      FUN_00932499(param_1 + 0x14,local_1c);
      local_1c = 0;
    }
  }
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0093252f((int *)(param_1 + 0x14));
  }
  FUN_0045228a();
  return;
}

