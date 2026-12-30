// FUN_004ad93c at 004ad93c

undefined4 __thiscall FUN_004ad93c(void *this,int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int local_18 [5];
  
  uVar2 = FUN_0056a1a0("TEMPLATEMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar2;
  uVar2 = FUN_0056a1a0("DISTANCEHIDE",0);
  *(undefined4 *)((int)this + 0x2c) = uVar2;
  uVar2 = FUN_0056a1a0("MAPBOX01HIDE",0);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  uVar2 = FUN_0056a1a0("MODEHIDE",0);
  *(undefined4 *)((int)this + 0x30) = uVar2;
  uVar2 = FUN_0056a1a0("DATEHIDE",0);
  *(undefined4 *)((int)this + 0x14) = uVar2;
  uVar2 = FUN_0056a1a0("ORIGINHIDE",0);
  *(undefined4 *)((int)this + 0x18) = uVar2;
  uVar2 = FUN_0056a1a0("LOCATIONNAMEHIDE",0);
  *(undefined4 *)((int)this + 0x1c) = uVar2;
  uVar2 = FUN_0056a1a0("LAPNUMBERSHIDE",0);
  *(undefined4 *)((int)this + 0x20) = uVar2;
  uVar2 = FUN_0056a1a0("CARNUMBERSHIDE",0);
  *(undefined4 *)((int)this + 0x24) = uVar2;
  uVar2 = FUN_0056a1a0("ROUTENAMEHIDE",0);
  *(undefined4 *)((int)this + 0x28) = uVar2;
  uVar2 = FUN_0056a1a0("DIFFICULTYTEXTHIDE",0);
  *(undefined4 *)((int)this + 0x34) = uVar2;
  FUN_00554130(*(int *)((int)this + 0xc));
  FUN_004a99a3();
  FUN_004ab630(*(int *)((int)this + 0xc));
  iVar3 = FUN_004a99a3();
  if (*(int *)(iVar3 + 4) == 0) {
    iVar3 = FUN_004a99a3();
    *(undefined4 *)(iVar3 + 4) = 2;
    uVar5 = 0;
  }
  else {
    iVar3 = FUN_004a99a3();
    if (*(int *)(iVar3 + 0x498) != 0) {
      FUN_00555530(0);
      iVar3 = FUN_004a99a3();
      *(undefined4 *)(iVar3 + 0x498) = 0;
      goto LAB_004ada51;
    }
    iVar3 = FUN_004a99a3();
    uVar5 = *(int *)(iVar3 + 0x14) + 1;
  }
  FUN_00555530(uVar5);
LAB_004ada51:
  iVar3 = FUN_004a99a3();
  if (*(int *)(iVar3 + 0x14) != -1) {
    iVar3 = FUN_004a99a3();
    puVar4 = FUN_004ac8b5(iVar3);
    if (puVar4 != (undefined4 *)0x0) {
      if (puVar4[5] == 0) {
        FUN_00564870(*(int *)((int)this + 0x30),-1);
      }
      else {
        FUN_0040c436(local_18);
        FUN_005649e0();
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
      }
      iVar3 = FUN_00555d30();
      if (*(float *)(iVar3 + 0x10c) == -1.0) {
        FUN_0056a230("HIDE",0);
        FUN_0047f22c(*(int *)((int)this + 0x10) + 0x5c);
        FUN_00548270("RaceLab_CreateNewRace");
        FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
        FUN_00564960();
      }
      else {
        FUN_0056a3d0("HIDE",0);
      }
    }
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
  *pbVar1 = *pbVar1 | 1;
  return 1;
}

