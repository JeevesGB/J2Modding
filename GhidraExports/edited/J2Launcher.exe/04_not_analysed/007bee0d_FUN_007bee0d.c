// FUN_007bee0d at 007bee0d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007bee0d(int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_2c [16];
  undefined1 local_1c [20];
  int local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x34) == 0x1190) {
    puVar1 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
    piVar2 = *(int **)(**(int **)(param_1 + 0x94) + 4);
    (**(code **)(*(int *)(*(int *)(param_1 + 8) + 100) + 0x1c))
              (param_1,*(int *)(param_1 + 0x58) + 0x184,local_1c);
    if (*piVar2 == 6) {
      (**(code **)(*(int *)(*(int *)(param_1 + 8) + 100) + 0x1c))
                (param_1,*(int *)(param_1 + 0x58) + 0x174,local_2c);
      iVar3 = FUN_00773985(0x72,local_2c,0x24,puVar1 + 6,&local_8,piVar2[3]);
      if (0 < iVar3) {
        puVar1[4] = (char)((uint)local_8 >> 8);
        puVar1[5] = (undefined1)local_8;
        iVar3 = local_8 + 2;
        *puVar1 = 0xf;
        puVar1[1] = (char)((uint)iVar3 >> 0x10);
        puVar1[3] = (char)iVar3;
        puVar1[2] = (char)((uint)iVar3 >> 8);
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0x1191;
        *(int *)(param_1 + 0x44) = local_8 + 6;
        goto LAB_007beee5;
      }
      uVar5 = 0x85e;
      uVar4 = 4;
    }
    else {
      uVar5 = 0x888;
      uVar4 = 0x44;
    }
    FUN_00762a94(0x14,0x99,uVar4,s___ssl_s3_clnt_c_00c8ac3c,uVar5);
    uVar4 = 0xffffffff;
  }
  else {
LAB_007beee5:
    uVar4 = FUN_007c1376(param_1,0x16);
  }
  return uVar4;
}

