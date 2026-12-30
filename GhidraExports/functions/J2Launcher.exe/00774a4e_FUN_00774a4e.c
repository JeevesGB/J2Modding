// FUN_00774a4e at 00774a4e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint * FUN_00774a4e(uint *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint *puVar5;
  undefined1 local_28 [32];
  undefined4 uStack_8;
  
  uStack_8 = 0x774a59;
  if ((param_1 != (uint *)0x0) ||
     (param_1 = (uint *)FUN_0076d0c4(0x17), puVar5 = param_1, param_1 != (uint *)0x0)) {
    puVar3 = (undefined4 *)FUN_00774b2c(&stack0x00000008,local_28);
    puVar5 = (uint *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      pcVar4 = (char *)param_1[2];
      if ((pcVar4 == (char *)0x0) || (*param_1 < 0x14)) {
        pcVar4 = (char *)FUN_007635ad(0x14,s___crypto_asn1_a_utctm_c_00c85864,0xce);
        if (pcVar4 == (char *)0x0) {
          FUN_00762a94(0xd,0xbb,0x41,s___crypto_asn1_a_utctm_c_00c85864,0xd1);
          return (uint *)0x0;
        }
        if (param_1[2] != 0) {
          FUN_0076374b(param_1[2]);
        }
        param_1[2] = (uint)pcVar4;
      }
      FUN_0076ad8f(pcVar4,0x14,s__02d_02d_02d_02d_02d_02dZ_00c85848,(int)puVar3[5] % 100,
                   puVar3[4] + 1,puVar3[3],puVar3[2],puVar3[1],*puVar3);
      pcVar1 = pcVar4 + 1;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      *param_1 = (int)pcVar4 - (int)pcVar1;
      param_1[1] = 0x17;
      puVar5 = param_1;
    }
  }
  return puVar5;
}

