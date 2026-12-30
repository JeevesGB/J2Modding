// FUN_0055a283 at 0055a283

uint FUN_0055a283(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 local_c;
  int local_8;
  
  if (((param_5 != 0) || (iVar1 = FUN_0094b454(), iVar1 == 0)) ||
     (local_8 = FUN_00500492(), local_8 != 0)) {
    uVar2 = FUN_00559fcb(param_1,param_2,param_3,param_4,param_5);
    return uVar2;
  }
  local_c = 0x80002;
  uVar2 = FUN_0053855f(param_1,param_2,0,param_3,param_4,&local_c);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  DVar3 = GetLastError();
  if ((int)DVar3 < 1) {
    return DVar3;
  }
  return DVar3 & 0xffff | 0x80070000;
}

