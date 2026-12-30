// FUN_009d05ab at 009d05ab

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_009d05ab(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int local_2eec;
  undefined1 local_2ee8 [28];
  byte local_2ecc [11972];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = 0;
  *param_3 = 0;
  if ((param_2 & 0xffff0000) == 0x90000) {
    local_2eec = 0x7d;
    iVar1 = FUN_00977888(param_1,param_2,&local_2eec,local_2ee8);
    if ((iVar1 == 0) && (local_2eec != 0)) {
      pbVar2 = local_2ecc;
      iVar1 = local_2eec;
      do {
        if ((*pbVar2 & 0x10) == 0) {
          iVar3 = iVar3 + 1;
        }
        pbVar2 = pbVar2 + 0x60;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *param_3 = iVar3;
  FUN_0045228a();
  return;
}

