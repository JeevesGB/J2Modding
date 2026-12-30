// FUN_0088621a at 0088621a

void FUN_0088621a(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  WCHAR local_28;
  undefined4 local_26 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_38 = 0;
  local_2c = FUN_009a4bd8(*(undefined1 *)(DAT_00a7900c + 0x6b8),0,0x32,&local_38,&local_40);
  if (0 < (int)local_2c) {
    local_2c = local_2c & 0xffff | 0x80070000;
  }
  uVar5 = extraout_var;
  if (-1 < (int)local_2c) {
    local_3c = (undefined4 *)FUN_00543191(local_38);
    if (local_3c == (undefined4 *)0x0) {
      local_2c = 0x8007000e;
    }
    else {
      local_30 = 0;
      local_2c = FUN_00538ebc(local_40,0,local_3c,local_38,&local_30,0);
      if (0 < (int)local_2c) {
        local_2c = local_2c & 0xffff | 0x80070000;
      }
      local_34 = 0;
      puVar3 = local_3c;
      if (local_30 != 0) {
        do {
          if ((int)local_2c < 0) break;
          uVar1 = puVar3[1];
          if ((((uVar1 & 0xf0000000) != 0xe0000000) &&
              (((((byte)(uVar1 >> 0x10) & 0xf) != 9 || ((uVar1 >> 0x10 & 0xc0) == 0)) &&
               (iVar2 = FUN_00884fe7(*puVar3,uVar1), iVar2 == 0)))) &&
             (iVar2 = FUN_0087bc96(*puVar3,uVar1,0), iVar2 == 0)) {
            local_28 = L'\0';
            puVar4 = local_26;
            for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar4 = 0;
              puVar4 = puVar4 + 1;
            }
            *(undefined2 *)puVar4 = 0;
            MultiByteToWideChar(0,0,(LPCSTR)(puVar3 + 6),-1,&local_28,0x10);
            local_2c = FUN_00885f16(*puVar3,puVar3[1],&local_28,0,0);
          }
          local_34 = local_34 + 1;
          puVar3 = puVar3 + 0xc;
        } while (local_34 < local_30);
      }
      FUN_005431b5(local_3c);
    }
    Ordinal_5251(local_40);
  }
  FUN_0045228a(uVar5);
  return;
}

