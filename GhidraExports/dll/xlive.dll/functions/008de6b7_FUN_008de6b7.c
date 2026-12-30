// FUN_008de6b7 at 008de6b7

int __thiscall FUN_008de6b7(uint param_1,ushort param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  if ((param_2 < 4) && (uVar4 = 0, param_3 != 0)) {
    uVar1 = *(uint *)(param_1 + 0x14);
    local_c = param_1;
    local_8 = param_1;
    if (uVar1 != 0) {
      do {
        puVar2 = (ushort *)FUN_008dbd32(uVar4);
        if ((puVar2 != (ushort *)0x0) && (*puVar2 == param_2)) {
          local_c = *(uint *)(puVar2 + 1);
          local_8 = *(uint *)(puVar2 + 3) | 0x5000000;
          iVar3 = FUN_008dd81d(&local_c,0);
          if ((iVar3 < 0) && (iVar3 != -0x7ff8ff49)) {
            return iVar3;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
    iVar3 = 0;
  }
  else {
    iVar3 = -0x7ff8ffa9;
  }
  return iVar3;
}

