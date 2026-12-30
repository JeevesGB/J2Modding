// FUN_00583e80 at 00583e80

void __cdecl FUN_00583e80(int param_1,uint param_2,uint *param_3,void *param_4)

{
  int iVar1;
  short *psVar2;
  undefined4 extraout_ECX;
  undefined1 local_6c [104];
  
  iVar1 = FUN_00585e40(param_4,param_2);
  if (iVar1 != 0) {
    switch(*(undefined4 *)(param_1 + 0xc)) {
    case 0:
      FUN_00582890();
      return;
    case 1:
      FUN_00582950((int)param_4,param_1);
      return;
    case 2:
      FUN_00582ba0((int)param_4,param_1);
      return;
    case 4:
      if (*(code **)((int)param_4 + 0x5d0) != (code *)0x0) {
        (**(code **)((int)param_4 + 0x5d0))(param_1 + 0x10,*(undefined4 *)((int)param_4 + 0x5d4));
        return;
      }
      break;
    case 5:
      FUN_00582c00(param_4,param_3);
      return;
    case 6:
      FUN_00583030(extraout_ECX,param_3,param_4,param_1);
      return;
    case 7:
      FUN_005832f0(param_4,param_1,param_3);
      return;
    case 8:
      iVar1 = *(int *)((int)param_4 + 0x178);
      if (iVar1 != 0) {
        FUN_00589e10(local_6c,(undefined4 *)(param_1 + 0x10),(undefined4 *)local_6c);
        FUN_0058e3a0(local_6c,iVar1);
        return;
      }
      break;
    case 9:
      FUN_00583420(param_4,param_1,param_3);
      return;
    case 10:
      FUN_005835f0(extraout_ECX);
      return;
    case 0xb:
      FUN_00583660(param_1);
      return;
    case 0xc:
      FUN_005837a0((int)param_4,param_1,(int)param_3);
      return;
    case 0xd:
      FUN_005838a0(param_1);
      return;
    case 0xe:
      FUN_00583940(param_1,param_3);
      return;
    case 0xf:
      psVar2 = FUN_00581cb0((int)param_4,*(short *)(param_1 + 6));
      if (psVar2 != *(short **)((int)param_4 + 0x5dc)) {
        psVar2[0x8c] = 1;
        psVar2[0x8d] = 0;
        return;
      }
      break;
    case 0x10:
      FUN_005827a0();
      return;
    case 0x11:
      FUN_005839b0();
      return;
    case 0x12:
      FUN_00583a30();
      return;
    case 0x13:
      FUN_00583b40((int)param_4,(int)param_3);
      return;
    case 0x14:
      FUN_00583c20(param_4,param_1,param_3);
      return;
    case 0x15:
      FUN_00583de0(param_1);
    }
  }
  return;
}

