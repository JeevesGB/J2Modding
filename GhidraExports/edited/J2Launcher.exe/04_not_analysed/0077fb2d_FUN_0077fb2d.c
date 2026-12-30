// FUN_0077fb2d at 0077fb2d

undefined4 FUN_0077fb2d(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = *param_1;
  if ((iVar2 == -1) || (param_6 != 0)) {
    iVar3 = param_1[0x69];
    if (iVar3 != 0x14) {
      piVar1 = param_1 + iVar3 * 5 + 5;
      param_1[0x69] = iVar3 + 1;
      if (iVar2 == -1) {
        *piVar1 = param_2;
        piVar1[1] = param_3;
      }
      else {
        *piVar1 = iVar2;
        piVar1[1] = param_1[1];
        *param_1 = -1;
        param_1[1] = -1;
      }
      piVar1[2] = param_4;
      piVar1[3] = param_5;
      return 1;
    }
    uVar5 = 0x209;
    uVar4 = 0xae;
  }
  else {
    uVar5 = 0x203;
    uVar4 = 0xb3;
  }
  FUN_00762a94(0xd,0xb0,uVar4,s___crypto_asn1_asn1_gen_c_00c864bc,uVar5);
  return 0;
}

