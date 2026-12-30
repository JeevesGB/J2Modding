// FUN_00768ff0 at 00768ff0

undefined4 FUN_00768ff0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  pcVar4 = (char *)*param_1;
  if (0 < (int)param_3) {
    puVar5 = param_2;
    for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  uVar2 = 0;
  if (0 < (int)(param_3 * 2)) {
    do {
      cVar3 = *pcVar4;
      if ((cVar3 < '0') || ('9' < cVar3)) {
        if ((cVar3 < 'A') || ('F' < cVar3)) {
          if ((cVar3 < 'a') || ('f' < cVar3)) {
            FUN_00762a94(9,0x65,0x67,s___crypto_pem_pem_lib_c_00c7ff18,0x1fc);
            return 0;
          }
          cVar3 = cVar3 + -0x57;
        }
        else {
          cVar3 = cVar3 + -0x37;
        }
      }
      else {
        cVar3 = cVar3 + -0x30;
      }
      pbVar1 = (byte *)((int)uVar2 / 2 + (int)param_2);
      pcVar4 = pcVar4 + 1;
      *pbVar1 = *pbVar1 | cVar3 << (sbyte)((~uVar2 & 1) << 2);
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < (int)(param_3 * 2));
  }
  *param_1 = pcVar4;
  return 1;
}

