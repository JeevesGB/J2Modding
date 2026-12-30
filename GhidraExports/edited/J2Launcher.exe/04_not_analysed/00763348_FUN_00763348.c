// FUN_00763348 at 00763348

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_00763348(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (param_2 == (undefined4 *)0x0) {
    uVar8 = 0xb6;
    uVar7 = 0x73;
  }
  else {
    if ((*(uint *)(param_1 + 0x14) & 0x200) == 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
      iVar3 = *piVar2;
      iVar1 = iVar3 + param_3;
      iVar4 = FUN_00769d9f(piVar2,iVar1);
      if (iVar4 != iVar1) {
        return 0xffffffff;
      }
      puVar6 = (undefined4 *)(piVar2[1] + iVar3);
      for (uVar5 = param_3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = *param_2;
        param_2 = param_2 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = param_3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      return param_3;
    }
    uVar8 = 0xbb;
    uVar7 = 0x7e;
  }
  FUN_00762a94(0x20,0x75,uVar7,s___crypto_bio_bss_mem_c_00c7e2a4,uVar8);
  return 0xffffffff;
}

