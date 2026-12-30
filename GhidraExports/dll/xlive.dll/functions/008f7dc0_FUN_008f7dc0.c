// FUN_008f7dc0 at 008f7dc0

bool __thiscall FUN_008f7dc0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int local_8;
  
  uVar1 = param_3;
  if (param_3 == 0) {
    return false;
  }
  uVar4 = param_3 & 0xff;
  if (((uVar4 == 0x7f) || (param_3 == 0xffffffff)) ||
     (local_8 = param_1, iVar2 = FUN_008f388b(), iVar2 != 0)) {
    return true;
  }
  if (uVar4 == 0) {
    pbVar3 = (byte *)FUN_008f6c69(uVar1,&local_8);
    if (pbVar3 == (byte *)0x0) {
      return false;
    }
    if (pbVar3[2] == 1) {
      return false;
    }
    if (param_2 != local_8) {
      return false;
    }
    if ((*pbVar3 & 0x81) != 0) {
      return true;
    }
    FUN_008f7077(pbVar3,&param_3,0);
  }
  uVar1 = *(uint *)(param_1 + 0xb8);
  if (uVar1 == 0) {
    return false;
  }
  return (*(uint *)(param_1 + 0xb4) & uVar1) == (uVar1 & param_3);
}

