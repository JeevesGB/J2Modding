// FUN_007bcbf1 at 007bcbf1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_007bcbf1(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  int local_cc [17];
  uint local_88;
  undefined4 local_84 [31];
  undefined4 uStack_8;
  
  uStack_8 = 0x7bcc00;
  if (param_3 < 0x21) {
    local_cc[0] = *param_1;
    local_88 = param_3;
    puVar3 = local_84;
    for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    if (local_cc[0] == 2) {
      if (param_3 < 0x10) {
        puVar3 = (undefined4 *)((int)local_84 + param_3);
        for (uVar2 = 0x10 - param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        for (uVar2 = 0x10 - param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar3 = 0;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
        local_88 = 0x10;
      }
    }
    FUN_0076632a(5,0xc,s___ssl_ssl_lib_c_00c8aba0,0x19a);
    iVar1 = FUN_00769c61(*(undefined4 *)(param_1[0x36] + 0x10),local_cc);
    FUN_0076632a(6,0xc,s___ssl_ssl_lib_c_00c8aba0,0x19c);
    bVar4 = iVar1 != 0;
  }
  else {
    bVar4 = false;
  }
  return bVar4;
}

