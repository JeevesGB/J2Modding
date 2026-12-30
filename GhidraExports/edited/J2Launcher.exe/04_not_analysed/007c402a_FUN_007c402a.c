// FUN_007c402a at 007c402a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007c402a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1;
  local_8 = 0x7c4035;
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x36c) == 0) {
    iVar3 = FUN_007bfd4f(*(undefined4 *)(param_1 + 0xbc),&param_1,&local_8,&local_c);
    if (iVar3 == 0) {
      FUN_00762a94(0x14,0x9d,0x8a,s___ssl_s3_enc_c_00c8dd70,0x170);
      uVar2 = 0;
    }
    else {
      *(int *)(*(int *)(iVar1 + 0x58) + 0x374) = param_1;
      *(int *)(*(int *)(iVar1 + 0x58) + 0x378) = local_8;
      *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0x37c) = local_c;
      iVar4 = (*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) + *(int *)(local_8 + 8)) * 2;
      FUN_007c3ba5(iVar1);
      iVar3 = FUN_007635ad(iVar4,s___ssl_s3_enc_c_00c8dd70,0x181);
      if (iVar3 == 0) {
        FUN_00762a94(0x14,0x9d,0x41,s___ssl_s3_enc_c_00c8dd70,0x19f);
        uVar2 = 0;
      }
      else {
        *(int *)(*(int *)(iVar1 + 0x58) + 0x36c) = iVar4;
        *(int *)(*(int *)(iVar1 + 0x58) + 0x370) = iVar3;
        uVar2 = FUN_007c35d4(iVar3,iVar4);
        if ((*(byte *)(iVar1 + 0xf5) & 8) == 0) {
          *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0xd8) = 1;
          iVar3 = *(int *)(*(int *)(iVar1 + 0xbc) + 0xac);
          if ((iVar3 != 0) && ((*(uint *)(iVar3 + 0xc) & 0xc3f8000) == 0x200000)) {
            *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0xd8) = 0;
          }
        }
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

