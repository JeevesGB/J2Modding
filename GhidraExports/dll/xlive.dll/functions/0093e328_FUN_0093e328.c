// FUN_0093e328 at 0093e328

int FUN_0093e328(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_1 == 0) || (param_3 == (byte *)0x0)) || (param_5 == 0)) {
    return -0x7ff8ffa9;
  }
  puVar1 = (uint *)(*(int *)(param_3 + 8) + param_1);
  if (*(code **)(param_3 + 0x20) != (code *)0x0) {
    iVar2 = (**(code **)(param_3 + 0x20))(param_2,param_4,param_5);
    return iVar2;
  }
  if ((*param_3 & 1) == 0) {
    switch(*(undefined4 *)(param_3 + 0x14)) {
    case 1:
      if (*(int *)(param_3 + 0xc) == 0) {
        uVar3 = *puVar1;
      }
      else {
        uVar3 = (uint)((*puVar1 & *(uint *)(param_3 + 0xc)) == *(uint *)(param_3 + 0xc));
      }
      FUN_0093cf08(param_5,uVar3);
      break;
    case 2:
      FUN_0093cf28(param_5,*puVar1);
      break;
    case 3:
      FUN_0093cf48(param_5,*puVar1);
      break;
    case 4:
      FUN_0093d4e9(*puVar1);
      break;
    case 5:
      iVar2 = FUN_0093cfa8(param_5,*puVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
      break;
    case 6:
      FUN_0093cf88(param_5,*puVar1);
      break;
    case 7:
      FUN_0093d019(param_5,puVar1);
      break;
    case 8:
      FUN_0093d276(param_5,puVar1);
      break;
    case 9:
      FUN_0093d064(param_5,puVar1);
      break;
    case 10:
      FUN_0093d084(param_5,puVar1,*(undefined4 *)(param_3 + 0x1c));
      break;
    default:
      goto switchD_0093e381_default;
    }
    iVar2 = 0;
  }
  else {
switchD_0093e381_default:
    iVar2 = -0x7fcfffff;
  }
  return iVar2;
}

