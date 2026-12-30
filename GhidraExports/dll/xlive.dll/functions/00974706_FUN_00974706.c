// FUN_00974706 at 00974706

int FUN_00974706(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar2 = FUN_0097407c(param_1,L"urn:schemas-upnp-org:device:WANDevice:1",&local_8);
  piVar1 = local_8;
  if (iVar2 == 0) {
    iVar2 = FUN_0097407c(local_8,L"urn:schemas-upnp-org:device:WANConnectionDevice:1",param_2);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar2;
}

