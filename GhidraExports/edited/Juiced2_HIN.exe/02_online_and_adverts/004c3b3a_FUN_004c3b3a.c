// FUN_004c3b3a at 004c3b3a

void __cdecl FUN_004c3b3a(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *local_10;
  int local_c;
  int *local_8;
  
  piVar3 = FUN_004c3aef(param_1);
  if (piVar3 != DAT_007a92a4) {
    uVar2 = ((int *)piVar3[0x17])[1];
    iVar1 = *(int *)piVar3[0x17] * 0x78 + DAT_007992b8;
    piVar3[0x18] = uVar2;
    if ((uVar2 != 0) && (uVar2 < 0x5001)) {
      FUN_0056f300(uVar2,0,0);
      local_10[3] = local_10[3] + 1;
      _memcpy((void *)local_10[1],(void *)(piVar3[0x17] + 8),piVar3[0x18]);
      FUN_0056f360(local_10,&local_c,1);
      local_10[3] = local_10[3] + -1;
      if ((local_c != 0) && (*(uint *)(local_c + 8) < 0x5001)) {
        FUN_0063f410(&local_8,0x5000,1);
        (**(code **)(*local_8 + 0x28))(0);
        *(int *)(local_c + 0xc) = *(int *)(local_c + 0xc) + 1;
        (**(code **)(*local_8 + 0x20))(*(undefined4 *)(local_c + 4),*(undefined4 *)(local_c + 8));
        (**(code **)(*local_8 + 0x28))(0);
        FUN_0056f0c0();
        FUN_004f3b46(&local_8,*(int **)(iVar1 + 0xc));
        if (local_8 != (int *)0x0) {
          FUN_0056f0d0();
        }
        FUN_0056f0d0();
      }
      FUN_0040c392();
      FUN_0040c392();
    }
    FUN_004c3dea();
  }
  return;
}

