// FUN_004c3c46 at 004c3c46

void __cdecl FUN_004c3c46(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *local_10;
  int *local_c;
  int local_8;
  
  piVar4 = FUN_004c3aef(param_1);
  if ((piVar4 != DAT_007a92a4) && (piVar4[0x19] != 0)) {
    uVar1 = *(uint *)(piVar4[0x19] + 4);
    piVar4[0x1a] = uVar1;
    if ((uVar1 != 0) && (uVar1 < 0x10401)) {
      FUN_0056f300(uVar1,0,0);
      local_c[3] = local_c[3] + 1;
      _memcpy((void *)local_c[1],(void *)(piVar4[0x19] + 8),piVar4[0x1a]);
      FUN_0056f360(local_c,&local_8,1);
      iVar3 = local_8;
      local_c[3] = local_c[3] + -1;
      iVar2 = *(int *)(local_8 + 4);
      *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
      if ((iVar2 != 0) && (*(uint *)(local_8 + 8) < 0x10401)) {
        *(undefined4 *)(iVar2 + 4) = 0x15;
        FUN_0063f410(&local_10,0x10400,1);
        (**(code **)(*local_10 + 0x28))(0);
        (**(code **)(*local_10 + 0x20))(iVar2,*(undefined4 *)(iVar3 + 8));
        (**(code **)(*local_10 + 0x28))(0);
        FUN_0056f0c0();
        FUN_0042a213();
        FUN_0056f0d0();
        FUN_0056f0d0();
      }
      *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + -1;
      FUN_0040c392();
      FUN_0040c392();
    }
  }
  return;
}

