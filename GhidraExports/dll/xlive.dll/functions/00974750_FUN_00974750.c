// FUN_00974750 at 00974750

int __thiscall FUN_00974750(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  int *local_8;
  
  *(undefined1 *)(param_1 + 0x16) = 1;
  local_c = param_1;
  local_8 = param_1;
  iVar2 = FUN_009742c6(param_2);
  if (iVar2 == 0) {
    local_c = (int *)0x0;
    iVar2 = FUN_00974706(param_2,&local_c);
    piVar1 = local_c;
    if (iVar2 == 0) {
      local_8 = (int *)0x0;
      iVar3 = FUN_009741a1(local_c,L"urn:schemas-upnp-org:service:WANIPConnection:1",&local_8);
      iVar2 = 0;
      if ((iVar3 == 0) ||
         (iVar2 = FUN_009741a1(piVar1,L"urn:schemas-upnp-org:service:WANPPPConnection:1",&local_8),
         iVar2 == 0)) {
        param_1[0x1c] = (int)local_8;
        param_1[0x1d] = (int)piVar1;
      }
      else {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
    }
  }
  return iVar2;
}

