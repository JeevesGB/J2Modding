// FUN_00564180 at 00564180

void FUN_00564180(undefined4 param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  int in_EAX;
  float fVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_EAX + 0xc);
  bVar2 = false;
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x130) == 0)) {
    FUN_00548490(iVar4,(int *)(*(int *)(in_EAX + 0x10) + 0x130));
  }
  if (*(float *)(in_EAX + 0x1c) < *(float *)(in_EAX + 0x18)) {
    *(float *)(in_EAX + 0x1c) = *(float *)(in_EAX + 0x1c) + param_2;
    return;
  }
  fVar1 = *(float *)(in_EAX + 0x14);
  if ((*(float *)(in_EAX + 0x20) < fVar1) &&
     (fVar3 = *(float *)(in_EAX + 0x20) + param_2, *(float *)(in_EAX + 0x20) = fVar3, fVar1 <= fVar3
     )) {
    *(float *)(in_EAX + 0x20) = fVar1;
    bVar2 = true;
    *(undefined4 *)(in_EAX + 0x1cc) = 0;
  }
  if ((*(float *)(in_EAX + 0x20) <= fVar1 && fVar1 != *(float *)(in_EAX + 0x20)) || (bVar2)) {
    switch(*(undefined4 *)(in_EAX + 0x1c8)) {
    case 1:
      FUN_00562e10(param_2);
      *(undefined4 *)(in_EAX + 0x34) = 0;
      return;
    case 2:
      FUN_00563410(param_1);
      *(undefined4 *)(in_EAX + 0x34) = 0;
      return;
    case 3:
      FUN_005636b0(param_1,param_2);
      *(undefined4 *)(in_EAX + 0x34) = 0;
      return;
    case 4:
      iVar4 = 1;
      break;
    case 5:
      iVar4 = 0;
      break;
    default:
      goto switchD_00564220_default;
    }
    FUN_00563bc0(param_1,param_2,iVar4);
  }
switchD_00564220_default:
  *(undefined4 *)(in_EAX + 0x34) = 0;
  return;
}

