// FUN_009d0f5b at 009d0f5b

int FUN_009d0f5b(undefined4 param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  
  uVar1 = (param_3 + 0x55U) / 0x56;
  if (*param_5 < uVar1 << 7) {
    iVar3 = 0x7a;
  }
  else {
    iVar3 = 0;
    local_8 = 0;
    if (uVar1 != 0) {
      do {
        if (local_8 == uVar1 - 1) {
          iVar2 = param_3 - iVar3;
        }
        else {
          iVar2 = 0x56;
        }
        iVar2 = FUN_009d0d73(param_2 + iVar3,iVar2,param_4);
        if (iVar2 != 0) {
          return iVar2;
        }
        local_8 = local_8 + 1;
        param_4 = param_4 + 0x80;
        iVar3 = iVar3 + 0x56;
      } while (local_8 < uVar1);
    }
    *param_5 = uVar1 << 7;
    iVar3 = 0;
  }
  return iVar3;
}

