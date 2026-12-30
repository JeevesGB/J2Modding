// FUN_009cc9e5 at 009cc9e5

void __fastcall FUN_009cc9e5(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined6 uVar6;
  int local_c;
  int local_8;
  
  uVar1 = FUN_009cdf97();
  local_8 = 0;
  local_c = 0;
  do {
    uVar6 = FUN_009cc401(local_8);
    iVar2 = (int)uVar6;
    if ((ushort)((uint6)uVar6 >> 0x20) < uVar1) {
      iVar3 = FUN_009cdf7f(local_c);
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar3 + 4);
      uVar4 = FUN_009d0306(*(undefined4 *)(iVar3 + 0x10));
      FUN_00883e75(*(undefined4 *)(iVar2 + 8),uVar4);
      uVar4 = FUN_009d0306(*(undefined4 *)(iVar3 + 0x14));
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      FUN_008b75d4(*(undefined2 *)(iVar3 + 0xc));
      if (*(int *)(iVar3 + 0x1c) == 6) {
        FUN_009cc6a9();
      }
      if (*(int *)(iVar3 + 4) == 5) {
        FUN_009cc61c(param_1[0x40]);
        piVar5 = param_1 + 8;
LAB_009cca9c:
        FUN_009cc705(piVar5);
      }
      else {
        if (*(int *)(iVar3 + 4) == 8) {
          piVar5 = param_1 + 0x28;
          goto LAB_009cca9c;
        }
        (**(code **)(*param_1 + 4))(iVar2);
      }
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    FUN_00942c3e(*(undefined4 *)(iVar2 + 4),uVar4);
    local_8 = local_8 + 1;
    local_c = local_c + 1;
    if (5 < (ushort)local_8) {
      return;
    }
  } while( true );
}

