// FUN_004e391d at 004e391d

undefined4 __thiscall
FUN_004e391d(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,uint param_8)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((param_2 < 0x40) && (param_3 < 4)) {
    puVar1 = (uint *)(param_2 * 0x10 + param_1);
    if ((*puVar1 & 2) == 0) {
      uVar4 = CONCAT44(param_5,param_4);
      if ((param_7 != 0) && (uVar4 = CONCAT44(param_5,param_4), (*(byte *)(param_7 + 1) & 1) != 0))
      {
        iVar3 = 1 << ((byte)param_3 & 0x1f);
        uVar4 = __aulldiv(param_4,param_5,iVar3,iVar3 >> 0x1f);
      }
      puVar1[2] = (uint)uVar4;
      *puVar1 = param_3 << 0x1e | 1;
      puVar1[1] = param_8;
      puVar1[3] = (uint)((ulonglong)uVar4 >> 0x20);
      uVar2 = 0;
    }
    else {
      uVar2 = 0x80004005;
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

