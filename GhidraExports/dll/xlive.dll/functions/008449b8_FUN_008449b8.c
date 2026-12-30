// FUN_008449b8 at 008449b8

int __thiscall
FUN_008449b8(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  if ((param_2 != 0) && (param_4 != 0)) {
    *(int *)(param_1 + 0x4188) = param_4;
    *(undefined4 *)(param_1 + 0x418c) = param_5;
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
        return 0;
      }
      if (param_3[2] == 0x7fffffff) {
        uVar1 = FUN_00842d0a();
        *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = uVar1;
      }
      else {
        iVar2 = *(int *)(param_1 + 8 + *(int *)(param_1 + 0x184) * 0x18);
        puVar3 = (undefined4 *)0x0;
        if (iVar2 != 0) {
          puVar3 = (undefined4 *)(iVar2 + param_3[2]);
          if (((param_3[8] & 1) != 0) && ((param_3[8] & 2) == 0)) {
            puVar3 = (undefined4 *)*puVar3;
          }
        }
        switch(*param_3) {
        case 7:
          iVar2 = FUN_00844599(param_3[8],param_3[5],puVar3);
          break;
        case 8:
          iVar2 = FUN_00844469(param_3,puVar3);
          break;
        case 9:
          iVar2 = FUN_00844262(param_3,puVar3);
          break;
        case 10:
          iVar2 = FUN_00844815(puVar3);
          break;
        default:
          iVar2 = FUN_008432f7(param_3,puVar3);
          break;
        case 0xe:
          iVar2 = FUN_00844090(param_3,puVar3);
        }
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      param_3 = *(undefined4 **)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18);
    } while( true );
  }
  return -0x7faffffc;
}

