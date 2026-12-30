// FUN_0087e9f4 at 0087e9f4

void FUN_0087e9f4(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte local_18 [16];
  undefined4 local_8;
  
  uVar3 = 0;
  uVar2 = 0;
  _memset(local_18,0,0x10);
  FUN_007b10ef(local_18,0x10);
  local_8 = 0x698;
  FID_conflict__memcpy(&DAT_00ace120,&local_8,4);
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      *(byte *)(param_1 + uVar1) =
           *(byte *)(param_1 + uVar1) ^ (&DAT_00ace11c)[uVar2] ^ local_18[uVar3];
      uVar2 = uVar2 + 1 & 7;
      uVar3 = uVar3 + 1 & 0xf;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}

