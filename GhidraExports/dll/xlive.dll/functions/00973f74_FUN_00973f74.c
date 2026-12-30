// FUN_00973f74 at 00973f74

void __fastcall FUN_00973f74(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int local_78;
  undefined1 local_74 [88];
  uint local_1c [5];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009a63d9(local_74);
  FUN_009a6406(local_74,param_1 + 0x59,8);
  DVar1 = GetLengthSid(*(PSID *)(param_1 + 100));
  FUN_009a6406(local_74,*(undefined4 *)(param_1 + 100),DVar1);
  FUN_009a64eb(local_74,local_1c,0x14);
  local_78 = *(int *)(param_1 + 0x44);
  uVar2 = 0xc02;
  do {
    if (uVar2 != *(ushort *)(param_1 + 0x2e)) {
      local_78 = local_78 + -1;
      if (local_78 == 0) {
        *(short *)(param_1 + 0x2c) = (short)uVar2;
        FUN_0045228a();
        return;
      }
    }
    if (4999 < uVar2) {
      uVar2 = uVar2 - 5000;
    }
    uVar2 = (uVar2 + (local_1c[0] & 0x7fff) + 1) % 0xa97f + 5000;
  } while( true );
}

