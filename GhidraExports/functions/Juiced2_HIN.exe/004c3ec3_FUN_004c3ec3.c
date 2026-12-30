// FUN_004c3ec3 at 004c3ec3

void __cdecl FUN_004c3ec3(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int local_58;
  int *local_54;
  
  bVar1 = FUN_004c6e30();
  if ((CONCAT31(extraout_var,bVar1) != 0) && (DAT_00799090 == 0)) {
    piVar2 = FUN_004c3aef(param_1);
    if (piVar2 != DAT_007a92a4) {
      FUN_0056f300(0x25e8,0,0);
      local_54[3] = local_54[3] + 1;
      _memcpy((void *)local_54[1],(void *)piVar2[99],0x25e8);
      FUN_0056f360(local_54,&local_58,1);
      local_54[3] = local_54[3] + -1;
      if ((local_58 != 0) && (*(int *)(local_58 + 8) == 0x25e8)) {
        *(int *)(local_58 + 0xc) = *(int *)(local_58 + 0xc) + 1;
        _memcpy(piVar2 + 100,*(void **)(local_58 + 4),0x25e8);
        *(int *)(local_58 + 0xc) = *(int *)(local_58 + 0xc) + -1;
        if (piVar2[100] != 0) {
          if (piVar2[0x9de] == 0) {
            piVar3 = FUN_00571db0();
            puVar4 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar3);
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              puVar4 = FUN_0046a417(puVar4);
            }
            piVar2[0x9de] = (int)puVar4;
          }
          FUN_004c5f04();
          iVar5 = FUN_004c2137();
          FUN_004c8b5f(piVar2[0x9de],(uint *)(piVar2 + 100),iVar5);
          if (iVar5 == 0) {
            FUN_00458157(extraout_ECX,"JUICED2K7");
          }
        }
      }
      FUN_0040c392();
      FUN_0040c392();
    }
  }
  return;
}

