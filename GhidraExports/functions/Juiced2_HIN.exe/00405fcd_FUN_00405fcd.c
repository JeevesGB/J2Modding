// FUN_00405fcd at 00405fcd

void FUN_00405fcd(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_10;
  int local_c;
  char local_5;
  
  local_c = 0;
  (*(code *)**(undefined4 **)param_1[10])(&local_10,"trackMaps2D.txt",0);
  piVar1 = (int *)FUN_0042a213();
  local_5 = *piVar1 == 0;
  if (local_10 != 0) {
    FUN_0056f0d0();
  }
  if (local_5 == '\0') {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = trackMap2DParse::vftable;
      puVar2[2] = 0;
      puVar2[1] = 0;
      puVar2[3] = 0;
    }
    param_1[0x11c] = puVar2;
    iVar3 = FUN_00637a30(&local_c,puVar2,(int *)&param_1);
    if (iVar3 != 0) {
      (**(code **)*param_1)(0);
      FUN_0040122c();
      FUN_0056f0d0();
    }
  }
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  return;
}

