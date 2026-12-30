// thunk_FUN_0076cff8 at 007743be

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 thunk_FUN_0076cff8(uint *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  if ((int)param_3 < 0) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar2 - (int)(param_2 + 1);
  }
  if (((int)*param_1 < (int)param_3) || (pcVar2 = (char *)param_1[2], pcVar2 == (char *)0x0)) {
    uVar3 = param_1[2];
    if (uVar3 == 0) {
      pcVar2 = (char *)FUN_007635ad(param_3 + 1,s___crypto_asn1_asn1_lib_c_00c848c8,0x177);
    }
    else {
      pcVar2 = (char *)FUN_00763627(uVar3,param_3 + 1,s___crypto_asn1_asn1_lib_c_00c848c8,0x179);
    }
    param_1[2] = (uint)pcVar2;
    if (pcVar2 == (char *)0x0) {
      FUN_00762a94(0xd,0xba,0x41,s___crypto_asn1_asn1_lib_c_00c848c8,0x17d);
      param_1[2] = uVar3;
      return 0;
    }
  }
  *param_1 = param_3;
  if (param_2 != (char *)0x0) {
    for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *param_2;
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    }
    *(undefined1 *)(param_3 + param_1[2]) = 0;
  }
  return 1;
}

