// FUN_007627f2 at 007627f2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007627f2(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int local_8;
  
  pcVar7 = (char *)0x50;
  puVar3 = (undefined1 *)FUN_007635ad(0x51,s___crypto_err_err_c_00c7e180,0x42a);
  pcVar6 = (char *)0x0;
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
    local_8 = 0;
    if (0 < param_1) {
      puVar5 = &param_1;
      puVar8 = puVar3;
      do {
        puVar5 = puVar5 + 1;
        pcVar4 = (char *)*puVar5;
        puVar3 = puVar8;
        if (pcVar4 != (char *)0x0) {
          pcVar1 = pcVar4 + 1;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          pcVar6 = pcVar4 + ((int)pcVar6 - (int)pcVar1);
          if ((int)pcVar7 < (int)pcVar6) {
            pcVar7 = pcVar6 + 0x14;
            puVar3 = (undefined1 *)
                     FUN_00763627(puVar8,pcVar6 + 0x15,s___crypto_err_err_c_00c7e180,0x43a);
            if (puVar3 == (undefined1 *)0x0) {
              FUN_0076374b(puVar8);
              return;
            }
          }
          FUN_00769e91(puVar3,*puVar5,pcVar7 + 1);
        }
        local_8 = local_8 + 1;
        puVar8 = puVar3;
      } while (local_8 < param_1);
    }
    FUN_007627a5(puVar3,3);
  }
  return;
}

