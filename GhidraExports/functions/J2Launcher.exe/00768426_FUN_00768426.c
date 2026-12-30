// FUN_00768426 at 00768426

undefined4 FUN_00768426(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  (*(code *)param_2[4])();
  uVar1 = *param_2;
  uVar3 = 1;
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 0x300) == 0) {
      if ((uVar1 & 6) == 0) {
        uVar3 = FUN_0076819d(uVar1 & 0x400);
      }
      else {
        iVar2 = FUN_00765f7b();
        if (iVar2 == 0) {
          FUN_00762a94(0xd,0x85,0x41,s___crypto_asn1_tasn_new_c_00c7fcf0,0x125);
          uVar3 = 0;
        }
        else {
          *param_1 = iVar2;
        }
      }
    }
    else {
      *param_1 = 0;
    }
  }
  else {
    FUN_007683f4(param_2);
  }
  return uVar3;
}

