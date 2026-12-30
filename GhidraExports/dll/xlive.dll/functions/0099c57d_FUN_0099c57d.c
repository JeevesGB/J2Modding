// FUN_0099c57d at 0099c57d

undefined4 __thiscall FUN_0099c57d(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  puVar1 = *(uint **)(param_1 + 8);
  if ((*puVar1 >> 0x19 & 1) == 0) {
    if ((puVar1[1] & 0xf) == 0) {
      local_8 = 0;
      if (*(short *)puVar1[4] != 0) {
        do {
          puVar2 = (undefined4 *)FUN_0099c53c(local_8);
          if (*(char *)((int)puVar2 + 0xf) == '\0') {
            pbVar3 = (byte *)FUN_0099ecec(*puVar2);
            if ((pbVar3 != (byte *)0x0) && ((*pbVar3 & 1) == 0)) {
              iVar4 = FUN_009a014e(0x8001,param_2,param_3,**(undefined4 **)(param_1 + 8),0,2);
              if (iVar4 == 0) {
                return 0x8007000e;
              }
              FUN_0099fd54(iVar4,*(undefined2 *)(puVar2 + 2));
              FUN_0099fd87(iVar4,*(undefined4 *)(pbVar3 + 0xc));
            }
          }
          else {
            pbVar3 = (byte *)FUN_0099ed5e(*puVar2);
            if ((pbVar3 != (byte *)0x0) && ((*pbVar3 & 1) == 0)) {
              uVar5 = FUN_009a014e(*(undefined2 *)(puVar2 + 3),param_2,param_3,
                                   **(undefined4 **)(param_1 + 8),0,2);
              FUN_0099fd54(uVar5,*(undefined2 *)(puVar2 + 2));
              FUN_0099fe23(uVar5,pbVar3 + 8);
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < **(ushort **)(*(int *)(param_1 + 8) + 0x10));
      }
    }
    else {
      local_c = 0x80004001;
    }
  }
  return local_c;
}

