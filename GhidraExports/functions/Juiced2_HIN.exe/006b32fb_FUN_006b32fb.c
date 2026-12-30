// FUN_006b32fb at 006b32fb

undefined4 __cdecl FUN_006b32fb(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_24;
  int local_20;
  int local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  iVar1 = FUN_006b31e1((int)param_1,param_3);
  if ((iVar1 == 0) && (local_24 <= param_5)) {
    iVar1 = 0;
    if (0 < local_18) {
      do {
        iVar2 = FUN_006b8346((byte *)(local_10 * iVar1 + param_2),local_10,
                             (byte *)(local_20 * iVar1 + param_4),&local_8,(byte *)0x0,0,0,
                             param_1[0x26],param_1[0x25],param_1);
        if (iVar2 != 0) goto LAB_006b33b2;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_18);
    }
    if (local_c != 0) {
      iVar1 = FUN_006b8346((byte *)(local_10 * iVar1 + param_2),local_c,
                           (byte *)(local_20 * iVar1 + param_4),&local_8,(byte *)0x0,0,0,
                           param_1[0x26],param_1[0x25],param_1);
      if (iVar1 != 0) goto LAB_006b33b2;
    }
    uVar3 = 0;
  }
  else {
LAB_006b33b2:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

