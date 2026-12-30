// FUN_007846d1 at 007846d1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_007846d1(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  
  iVar2 = FUN_00765f7b();
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_007635ad(0xc,s___crypto_conf_conf_api_c_00c871e4,0x11d);
    if (puVar3 != (undefined4 *)0x0) {
      pcVar4 = param_2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = pcVar4 + (1 - (int)(param_2 + 1));
      pcVar5 = (char *)FUN_007635ad(pcVar4,s___crypto_conf_conf_api_c_00c871e4,0x120);
      *puVar3 = pcVar5;
      if (pcVar5 != (char *)0x0) {
        for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)param_2;
          param_2 = param_2 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar5 = *param_2;
          param_2 = param_2 + 1;
          pcVar5 = pcVar5 + 1;
        }
        puVar3[1] = 0;
        puVar3[2] = iVar2;
        FUN_00769b8a(*(undefined4 *)(param_1 + 8),puVar3);
        return puVar3;
      }
    }
    FUN_00765e5c(iVar2);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0076374b(puVar3);
    }
  }
  return (undefined4 *)0x0;
}

