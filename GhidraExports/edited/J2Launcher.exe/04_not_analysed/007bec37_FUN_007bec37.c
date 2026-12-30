// FUN_007bec37 at 007bec37

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007bec37(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a [46];
  undefined1 *local_c;
  undefined1 *local_8;
  
  piVar3 = param_1;
  local_8 = (undefined1 *)0x7bec42;
  if (param_1[0xd] == 0x1180) {
    puVar2 = *(undefined1 **)(param_1[0xf] + 4);
    puVar1 = puVar2 + 4;
    local_8 = puVar1;
    if ((*(byte *)(*(int *)(param_1[0x16] + 0x348) + 0xc) & 1) == 0) {
      FUN_007c277f(param_1,2,0x28);
      FUN_00762a94(0x14,0x98,0x44,s___ssl_s3_clnt_c_00c8ac3c,0x825);
      return 0xffffffff;
    }
    piVar4 = param_1 + 0x2f;
    param_1 = *(int **)(*(int *)(*piVar4 + 0x90) + 0x3c);
    if (param_1 == (int *)0x0) {
      piVar4 = (int *)FUN_00763da7(*(undefined4 *)(*(int *)(*piVar4 + 0x90) + 0xc));
      if (((piVar4 == (int *)0x0) || (*piVar4 != 6)) ||
         (param_1 = (int *)piVar4[3], param_1 == (int *)0x0)) {
        uVar8 = 0x67e;
        uVar7 = 0x44;
        goto LAB_007bed40;
      }
      FUN_00762fb8(piVar4);
    }
    local_3b = (undefined1)piVar3[0x41];
    local_3c = (undefined1)((uint)piVar3[0x41] >> 8);
    iVar5 = FUN_007703de(local_3a,0x2e);
    if (iVar5 < 1) {
      return 0xffffffff;
    }
    *(undefined4 *)(piVar3[0x2f] + 0x10) = 0x30;
    puVar6 = puVar1;
    if (0x300 < *piVar3) {
      puVar6 = puVar2 + 6;
      local_8 = puVar6;
    }
    local_c = puVar1;
    iVar5 = FUN_007645ec(0x30,&local_3c,puVar6,param_1,1);
    if ((*(byte *)((int)piVar3 + 0xf7) & 8) != 0) {
      local_8[1] = local_8[1] + '\x01';
    }
    if ((*(byte *)((int)piVar3 + 0xf7) & 0x10) != 0) {
      local_3c = 0x70;
    }
    if (iVar5 < 1) {
      uVar8 = 0x698;
      uVar7 = 0x77;
LAB_007bed40:
      FUN_00762a94(0x14,0x98,uVar7,s___ssl_s3_clnt_c_00c8ac3c,uVar8);
      return 0xffffffff;
    }
    if (0x300 < *piVar3) {
      local_c[1] = (char)iVar5;
      *local_c = (char)((uint)iVar5 >> 8);
      iVar5 = iVar5 + 2;
    }
    uVar7 = (**(code **)(*(int *)(piVar3[2] + 100) + 0xc))
                      (piVar3,piVar3[0x2f] + 0x14,&local_3c,0x30);
    *(undefined4 *)(piVar3[0x2f] + 0x10) = uVar7;
    FUN_0076b8c7(&local_3c,0x30);
    *puVar2 = 0x10;
    puVar2[1] = (char)((uint)iVar5 >> 0x10);
    puVar2[3] = (char)iVar5;
    puVar2[2] = (char)((uint)iVar5 >> 8);
    piVar3[0x12] = 0;
    piVar3[0xd] = 0x1181;
    piVar3[0x11] = iVar5 + 4;
  }
  uVar7 = FUN_007c1376(piVar3,0x16);
  return uVar7;
}

