// FUN_0076be5e at 0076be5e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076be5e(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  puVar1 = param_2;
  local_8 = 0x76be69;
  param_2 = (undefined4 *)*param_2;
  cVar2 = FUN_0076d15e(&param_2,&local_c,&local_8,local_10,param_3);
  if (cVar2 < '\0') {
    uVar4 = 0x66;
  }
  else {
    if (local_8 == 6) {
      iVar3 = FUN_0076bd7e(param_1,&param_2,local_c);
      if (iVar3 == 0) {
        return 0;
      }
      *puVar1 = param_2;
      return iVar3;
    }
    uVar4 = 0x74;
  }
  FUN_00762a94(0xd,0x93,uVar4,s___crypto_asn1_a_object_c_00c80330,0x11a);
  return 0;
}

