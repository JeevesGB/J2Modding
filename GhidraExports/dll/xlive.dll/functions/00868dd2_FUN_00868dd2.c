// FUN_00868dd2 at 00868dd2

undefined4 FUN_00868dd2(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x3c;
  if (param_2 == 0) {
    iVar1 = ASN1_CreateDecoder(&DAT_00a719ac,param_3,0,0,0);
  }
  else {
    iVar1 = ASN1_CreateEncoder(&DAT_00a719ac,param_2,0,0,0);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}

