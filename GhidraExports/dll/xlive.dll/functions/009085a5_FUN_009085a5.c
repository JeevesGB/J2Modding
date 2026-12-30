// FUN_009085a5 at 009085a5

void FUN_009085a5(void *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint local_58;
  int local_54;
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = -(*(uint *)((int)param_1 + 0x58) & 0x3f);
  uVar2 = iVar1 + 0x40;
  if (uVar2 < 9) {
    uVar2 = iVar1 + 0x80;
  }
  memset(local_50,0,uVar2 - 8);
  local_58 = *(int *)((int)param_1 + 0x54) * 8 | *(uint *)((int)param_1 + 0x58) >> 0x1d;
  local_54 = *(uint *)((int)param_1 + 0x58) * 8;
  local_50[0] = 0x80;
  FUN_0090ae0c((int)&local_58 + uVar2,&local_58,2);
  FUN_009084a5(param_1,local_50,uVar2);
  FUN_0090ae0c(param_2,(int)param_1 + 0x40,5);
  memset(param_1,0,0x40);
  FUN_009083ed(param_1);
  FUN_0045228a();
  return;
}

