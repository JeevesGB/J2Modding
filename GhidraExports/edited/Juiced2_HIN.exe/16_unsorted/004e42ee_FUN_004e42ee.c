// FUN_004e42ee at 004e42ee

undefined4 __fastcall FUN_004e42ee(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_18;
  
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  iVar2 = FUN_0056a1a0("menu",0);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_00554130(iVar2);
    piVar3 = (int *)((uint)*(ushort *)(iVar1 + 0x1a68) * 0xc + **(int **)(iVar1 + 8));
    local_18 = 0;
    if ((short)piVar3[1] != 0) {
      do {
        piVar3 = (int *)(*piVar3 + 4 + (local_18 & 0xffff) * 8);
        if (*piVar3 != 0) {
          FUN_00554d50(iVar2,(char *)0x0,(char *)0x0,0,(float)(int)local_18,(char *)0x0,0,-1);
          iVar4 = FUN_00555920(iVar2,(float)(int)local_18);
          FUN_00559000(iVar4,piVar3);
        }
        local_18 = local_18 + 1;
        piVar3 = (int *)((uint)*(ushort *)(iVar1 + 0x1a68) * 0xc + **(int **)(iVar1 + 8));
      } while ((int)local_18 < (int)(uint)*(ushort *)(piVar3 + 1));
    }
  }
  uVar5 = FUN_0056a1a0("SMALLBOXLEFTSIDE",0);
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  uVar5 = FUN_0056a1a0("SMALLBOXRIGHTSIDE",0);
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  iVar2 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar2);
  if (iVar1 != 0) {
    FUN_0056f0d0();
  }
  return 1;
}

