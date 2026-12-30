// FUN_007699eb at 007699eb

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_007699eb(undefined4 param_1,uint *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *unaff_ESI;
  undefined4 *puVar6;
  
  uVar2 = (*(code *)unaff_ESI[2])(param_1,0x7699f6);
  unaff_ESI[0xe] = unaff_ESI[0xe] + 1;
  *param_2 = uVar2;
  uVar4 = uVar2 % (uint)unaff_ESI[6];
  if (uVar4 < (uint)unaff_ESI[5]) {
    uVar4 = uVar2 % (uint)unaff_ESI[4];
  }
  pcVar1 = (code *)unaff_ESI[1];
  puVar5 = (undefined4 *)(*unaff_ESI + uVar4 * 4);
  puVar6 = (undefined4 *)*puVar5;
  uVar4 = uVar2;
  do {
    if (puVar6 == (undefined4 *)0x0) {
      return puVar5;
    }
    unaff_ESI[0x16] = unaff_ESI[0x16] + 1;
    if (puVar6[2] == uVar2) {
      unaff_ESI[0xf] = unaff_ESI[0xf] + 1;
      uVar2 = uVar4;
      iVar3 = (*pcVar1)(*puVar6,param_1);
      uVar4 = uVar2;
      if (iVar3 == 0) {
        return puVar5;
      }
    }
    puVar5 = puVar6 + 1;
    puVar6 = (undefined4 *)*puVar5;
  } while( true );
}

