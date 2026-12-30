// FUN_004d73c0 at 004d73c0

int FUN_004d73c0(int *param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint local_18;
  uint local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  uVar3 = 0;
  local_c = (int *)0x0;
  iVar2 = FUN_004d7b14(param_1,
                       L"xmlns:xws=\'http://schemas.datacontract.org/2004/07/Wgx.Services.Live.Contract\'"
                       ,&local_c);
  if ((-1 < iVar2) &&
     (iVar2 = FUN_004d7fe2(local_c,L"/xws:GetLatestContentResult/xws:Fault"), -1 < iVar2)) {
    local_8 = (int *)0x0;
    iVar2 = FUN_004d7b4c(L"/xws:GetLatestContentResult/xws:Offers/xws:OfferData",local_c,&local_8);
    if ((-1 < iVar2) &&
       (iVar2 = (**(code **)(*local_8 + 0x20))(local_8,&local_18), puVar1 = param_4, -1 < iVar2)) {
      local_14 = 0;
      local_10 = param_3;
      do {
        if ((local_18 <= uVar3) || (*puVar1 <= uVar3)) break;
        param_1 = (int *)0x0;
        iVar2 = (**(code **)(*local_8 + 0x24))(local_8,&param_1);
        if (iVar2 == 0) {
          if (param_2 == 1) {
            iVar2 = FUN_004d7109(param_1);
            if (iVar2 != 0) goto LAB_004d74bc;
            iVar2 = FUN_004d72fa(param_1,param_3);
          }
          else if (param_2 == 2) {
            iVar2 = FUN_004d738f(param_1,local_10);
          }
          else {
            iVar2 = -0x7fff0001;
          }
          if (iVar2 == 0) {
            local_14 = local_14 + 1;
          }
        }
        else if (iVar2 == 1) {
          iVar2 = -0x7fff0001;
        }
LAB_004d74bc:
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 8))(param_1);
        }
        param_3 = param_3 + 0xcc0;
        local_10 = local_10 + 0xd20;
        uVar3 = uVar3 + 1;
      } while (-1 < iVar2);
      if (iVar2 < 0) {
        *puVar1 = 0;
      }
      else {
        *puVar1 = local_14;
      }
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar2;
}

