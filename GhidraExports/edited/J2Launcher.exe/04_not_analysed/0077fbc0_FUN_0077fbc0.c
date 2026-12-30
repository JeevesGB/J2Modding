// FUN_0077fbc0 at 0077fbc0

undefined4 FUN_0077fbc0(char *param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  pcVar1 = param_1;
  if ((param_1 != (char *)0x0) &&
     (((uVar2 = _strtoul(param_1,&param_1,10), param_1 == (char *)0x0 || (*param_1 == '\0')) ||
      (param_1 == pcVar1 + param_2)))) {
    if ((int)uVar2 < 0) {
      uVar5 = 0x346;
      uVar4 = 0xbb;
    }
    else {
      iVar3 = FUN_00770fc2(param_3,uVar2,1);
      if (iVar3 != 0) {
        return 1;
      }
      uVar5 = 0x34b;
      uVar4 = 0x41;
    }
    FUN_00762a94(0xd,0xb4,uVar4,s___crypto_asn1_asn1_gen_c_00c864bc,uVar5);
  }
  return 0;
}

