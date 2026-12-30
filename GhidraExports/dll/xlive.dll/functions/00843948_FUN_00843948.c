// FUN_00843948 at 00843948

uint __thiscall FUN_00843948(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  if ((param_2 != 0) && (param_4 != 0)) {
    *(int *)(param_1 + 0x4188) = param_4;
    FUN_00842b51(param_3,param_2);
    if (param_3[1] == 0) {
      param_3 = (undefined4 *)0x0;
    }
    else {
      param_3 = (undefined4 *)*param_3;
    }
    *(undefined4 **)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = param_3;
    do {
      if (param_3 == (undefined4 *)0x0) {
        uVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(&DAT_004365b0,1,0);
        return uVar3 & (-1 < (int)uVar3) - 1;
      }
      if (param_3[2] == 0x7fffffff) {
        uVar2 = FUN_00842d0a();
        *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = uVar2;
      }
      else {
        iVar1 = *(int *)(param_1 + 8 + *(int *)(param_1 + 0x184) * 0x18);
        puVar4 = (undefined4 *)0x0;
        if ((iVar1 != 0) &&
           (puVar4 = (undefined4 *)(iVar1 + param_3[2]), (*(byte *)(param_3 + 8) & 1) != 0)) {
          puVar4 = (undefined4 *)*puVar4;
        }
        switch(*param_3) {
        case 7:
          uVar3 = FUN_00843068(puVar4);
          break;
        case 8:
          uVar3 = FUN_00843912(param_3,puVar4);
          break;
        case 9:
          uVar3 = FUN_00843854(param_3,puVar4);
          break;
        case 10:
          uVar3 = FUN_0084326d(puVar4);
          break;
        default:
          uVar3 = FUN_00842e6a(param_3,puVar4);
          break;
        case 0xe:
          uVar3 = FUN_00842dba(param_3,puVar4);
        }
        if ((int)uVar3 < 0) {
          return uVar3;
        }
      }
      param_3 = *(undefined4 **)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18);
    } while( true );
  }
  return 0x80500004;
}

